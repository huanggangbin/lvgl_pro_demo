/**
 * @file lvgl_ui_project.c
 * @brief LVGL Pro project C (Editor preview + export). Folder name + ".c".
 *
 * Preview loads XML at runtime and does NOT use event_cb from user_config.
 * Keep UI XML on subject_set_* only. This file observes subjects for simulation
 * when the Editor/F5 actually links this translation unit.
 */

#include "lvgl_ui_project.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

static lv_timer_t * s_work_timer;
static int s_last_work_vis;
static lv_observer_t * s_work_obs;
static lv_observer_t * s_wifi_obs;

/* Work targets in tenths of a gram, latched from the recipe when work starts. */
static int s_water_target_dg;
static int s_powder_target_dg;
static int s_water_now_dg;
static int s_powder_now_dg;

/* The UI shows decimals as two int subjects because lv_label_bind_text can only
 * format one int with "%d". Publish both halves of a tenths value. */
static void publish_dg(lv_subject_t * whole, lv_subject_t * frac, int value_dg)
{
    if(value_dg < 0) value_dg = 0;
    lv_subject_set_int(whole, value_dg / 10);
    lv_subject_set_int(frac, value_dg % 10);
}

/* Each recipe owns its own subjects because XML cannot index one at runtime.
 * These tables give the simulation the indexed access the UI cannot express. */
#define RECIPE_COUNT 6

static lv_subject_t * const s_water_g[RECIPE_COUNT] = {
    &subject_r1_water_g, &subject_r2_water_g, &subject_r3_water_g,
    &subject_r4_water_g, &subject_r5_water_g, &subject_r6_water_g,
};
static lv_subject_t * const s_water_dg[RECIPE_COUNT] = {
    &subject_r1_water_dg, &subject_r2_water_dg, &subject_r3_water_dg,
    &subject_r4_water_dg, &subject_r5_water_dg, &subject_r6_water_dg,
};
static lv_subject_t * const s_powder_g[RECIPE_COUNT] = {
    &subject_r1_powder_g, &subject_r2_powder_g, &subject_r3_powder_g,
    &subject_r4_powder_g, &subject_r5_powder_g, &subject_r6_powder_g,
};
static lv_subject_t * const s_powder_dg[RECIPE_COUNT] = {
    &subject_r1_powder_dg, &subject_r2_powder_dg, &subject_r3_powder_dg,
    &subject_r4_powder_dg, &subject_r5_powder_dg, &subject_r6_powder_dg,
};
static lv_subject_t * const s_stage_t[3][RECIPE_COUNT] = {
    { &subject_r1_s1_t, &subject_r2_s1_t, &subject_r3_s1_t, &subject_r4_s1_t, &subject_r5_s1_t, &subject_r6_s1_t },
    { &subject_r1_s2_t, &subject_r2_s2_t, &subject_r3_s2_t, &subject_r4_s2_t, &subject_r5_s2_t, &subject_r6_s2_t },
    { &subject_r1_s3_t, &subject_r2_s3_t, &subject_r3_s3_t, &subject_r4_s3_t, &subject_r5_s3_t, &subject_r6_s3_t },
};
static lv_subject_t * const s_temp[RECIPE_COUNT] = {
    &subject_r1_temp, &subject_r2_temp, &subject_r3_temp,
    &subject_r4_temp, &subject_r5_temp, &subject_r6_temp,
};

static int active_recipe_index(void)
{
    int idx = lv_subject_get_int(&subject_mode_selected) - 1;
    if(idx < 0 || idx >= RECIPE_COUNT) idx = 0;
    return idx;
}

/* Which recipe's params panel is open in screen_mode_settings — distinct from
 * subject_mode_selected (the recipe queued for production on the home screen). */
static int edit_recipe_index(void)
{
    int idx = lv_subject_get_int(&subject_edit_mode) - 1;
    if(idx < 0 || idx >= RECIPE_COUNT) idx = 0;
    return idx;
}

static int recipe_water_dg(void)
{
    int i = active_recipe_index();
    return lv_subject_get_int(s_water_g[i]) * 10 + lv_subject_get_int(s_water_dg[i]);
}

static int recipe_powder_dg(void)
{
    int i = active_recipe_index();
    return lv_subject_get_int(s_powder_g[i]) * 10 + lv_subject_get_int(s_powder_dg[i]);
}

static int recipe_stir_total_s(void)
{
    int i = active_recipe_index();
    return lv_subject_get_int(s_stage_t[0][i]) +
           lv_subject_get_int(s_stage_t[1][i]) +
           lv_subject_get_int(s_stage_t[2][i]);
}

/* The production screen draws a single panel bound to subject_stage_*. Point
 * that panel at whichever quantity the current stage is producing, so the
 * layout is identical for water, powder and stirring. */
static void publish_stage_view(int stage, int cur, int target, int progress)
{
    if(target < 0) target = 0;
    if(cur > target) cur = target;
    if(progress < 0) progress = 0;
    if(progress > 100) progress = 100;

    if(stage == 3) {
        /* Seconds: no tenths. Same direction as water/powder — elapsed
         * counts up while the bar fills, so the two never fight. */
        lv_subject_set_int(&subject_stage_cur_g, cur);
        lv_subject_set_int(&subject_stage_cur_dg, 0);
        lv_subject_set_int(&subject_stage_target_g, target);
        lv_subject_set_int(&subject_stage_target_dg, 0);
        lv_subject_set_int(&subject_stage_frac_visible, 0);
    }
    else {
        publish_dg(&subject_stage_cur_g, &subject_stage_cur_dg, cur);
        publish_dg(&subject_stage_target_g, &subject_stage_target_dg, target);
        lv_subject_set_int(&subject_stage_frac_visible, 1);
    }
    lv_subject_set_int(&subject_stage_progress, progress);
    if(stage == 1) {
        lv_subject_set_int(&subject_prog_water, progress);
        lv_subject_set_int(&subject_prog_powder, 0);
        lv_subject_set_int(&subject_prog_stir, 0);
    }
    else if(stage == 2) {
        lv_subject_set_int(&subject_prog_water, 100);
        lv_subject_set_int(&subject_prog_powder, progress);
        lv_subject_set_int(&subject_prog_stir, 0);
    }
    else {
        lv_subject_set_int(&subject_prog_water, 100);
        lv_subject_set_int(&subject_prog_powder, 100);
        lv_subject_set_int(&subject_prog_stir, progress);
    }
}

static int pct(int done, int total)
{
    if(total <= 0) return 0;
    int p = (int)((long)done * 100 / total);
    return p > 100 ? 100 : (p < 0 ? 0 : p);
}

static void matcha_set_stage(int stage)
{
    lv_subject_set_int(&subject_work_stage, stage);
    lv_subject_set_int(&subject_show_stage_water, stage == 1 ? 1 : 0);
    lv_subject_set_int(&subject_show_stage_powder, stage == 2 ? 1 : 0);
    lv_subject_set_int(&subject_show_stage_stir, stage == 3 ? 1 : 0);

    if(stage == 1) {
        lv_subject_copy_string(&subject_stage_name, "出水");
        lv_subject_copy_string(&subject_stage_unit, "g");
        publish_stage_view(1, s_water_now_dg, s_water_target_dg, pct(s_water_now_dg, s_water_target_dg));
    }
    else if(stage == 2) {
        lv_subject_copy_string(&subject_stage_name, "出粉");
        lv_subject_copy_string(&subject_stage_unit, "g");
        publish_stage_view(2, s_powder_now_dg, s_powder_target_dg, pct(s_powder_now_dg, s_powder_target_dg));
    }
    else {
        lv_subject_copy_string(&subject_stage_name, "搅拌");
        lv_subject_copy_string(&subject_stage_unit, "s");
        publish_stage_view(3, 0, 0, 0);
    }
}

static void matcha_reset_work_state(void)
{
    if(s_work_timer) {
        lv_timer_delete(s_work_timer);
        s_work_timer = NULL;
    }
    lv_subject_set_int(&subject_work_running, 1);
    lv_subject_set_int(&subject_show_refill, 0);
    s_water_now_dg = 0;
    s_powder_now_dg = 0;
    matcha_set_stage(1);
    publish_dg(&subject_water_now_g, &subject_water_now_dg, 0);
    publish_dg(&subject_powder_now_g, &subject_powder_now_dg, 0);
    publish_dg(&subject_total_g, &subject_total_dg, 0);
    lv_subject_set_int(&subject_stir_progress, 0);
    lv_subject_set_int(&subject_stir_remain_s, 0);
    lv_subject_set_int(&subject_prog_water, 0);
    lv_subject_set_int(&subject_prog_powder, 0);
    lv_subject_set_int(&subject_prog_stir, 0);
}

static void matcha_dismiss_work(void)
{
    matcha_reset_work_state();
    lv_subject_set_int(&subject_work_visible, 0);
}

static void matcha_finish_work(void)
{
    if(s_work_timer) {
        lv_timer_delete(s_work_timer);
        s_work_timer = NULL;
    }
    lv_subject_set_int(&subject_work_running, 0);
    lv_subject_set_int(&subject_show_stage_water, 0);
    lv_subject_set_int(&subject_show_stage_powder, 0);
    lv_subject_set_int(&subject_show_stage_stir, 0);
    lv_subject_set_int(&subject_prog_water, 100);
    lv_subject_set_int(&subject_prog_powder, 100);
    lv_subject_set_int(&subject_prog_stir, 100);
}

static void matcha_stop_work(void)
{
    matcha_dismiss_work();
}

static void matcha_work_timer_cb(lv_timer_t * t)
{
    LV_UNUSED(t);
    int stage = lv_subject_get_int(&subject_work_stage);

    if(stage == 1) {
        s_water_now_dg += 8;
        if(s_water_now_dg >= s_water_target_dg) s_water_now_dg = s_water_target_dg;
        publish_dg(&subject_water_now_g, &subject_water_now_dg, s_water_now_dg);
        publish_dg(&subject_total_g, &subject_total_dg, s_water_now_dg + s_powder_now_dg);
        publish_stage_view(1, s_water_now_dg, s_water_target_dg, pct(s_water_now_dg, s_water_target_dg));
        if(s_water_now_dg >= s_water_target_dg) matcha_set_stage(2);
    }
    else if(stage == 2) {
        s_powder_now_dg += 2;
        if(s_powder_now_dg >= s_powder_target_dg) s_powder_now_dg = s_powder_target_dg;
        publish_dg(&subject_powder_now_g, &subject_powder_now_dg, s_powder_now_dg);
        publish_dg(&subject_total_g, &subject_total_dg, s_water_now_dg + s_powder_now_dg);
        publish_stage_view(2, s_powder_now_dg, s_powder_target_dg, pct(s_powder_now_dg, s_powder_target_dg));
        if(s_powder_now_dg >= s_powder_target_dg) {
            int total = recipe_stir_total_s();
            if(total < 1) total = 55;
            lv_subject_set_int(&subject_stir_remain_s, total);
            lv_subject_set_int(&subject_stir_progress, 0);
            matcha_set_stage(3);
            publish_stage_view(3, 0, total, 0);
        }
    }
    else if(stage == 3) {
        int remain = lv_subject_get_int(&subject_stir_remain_s);
        int total = recipe_stir_total_s();
        if(total < 1) total = 55;
        if(remain > 0) remain--;
        int elapsed = total - remain;
        int prog = pct(elapsed, total);
        lv_subject_set_int(&subject_stir_remain_s, remain);
        lv_subject_set_int(&subject_stir_progress, prog);
        /* Elapsed / total, same mental model as water grams / target grams. */
        publish_stage_view(3, elapsed, total, prog);
        if(remain <= 0) matcha_finish_work();
    }
}

static void matcha_start_work_from_subjects(void)
{
    if(lv_subject_get_int(&subject_scale_calibrated) == 0 ||
       lv_subject_get_int(&subject_cup_present) == 0) {
        lv_subject_set_int(&subject_work_visible, 0);
        lv_subject_set_int(&subject_show_tip, 1);
        return;
    }
    /* Latch the recipe the operator actually configured, instead of the fixed
     * targets this used to run with. */
    s_water_target_dg = recipe_water_dg();
    s_powder_target_dg = recipe_powder_dg();
    s_water_now_dg = 0;
    s_powder_now_dg = 0;
    lv_subject_set_int(&subject_work_running, 1);
    publish_dg(&subject_water_now_g, &subject_water_now_dg, 0);
    publish_dg(&subject_powder_now_g, &subject_powder_now_dg, 0);
    publish_dg(&subject_total_g, &subject_total_dg, 0);
    matcha_set_stage(1);
    if(s_work_timer) lv_timer_delete(s_work_timer);
    s_work_timer = lv_timer_create(matcha_work_timer_cb, 100, NULL);
}

static void on_work_visible(lv_observer_t * observer, lv_subject_t * subject)
{
    LV_UNUSED(observer);
    int v = lv_subject_get_int(subject);
    if(v == 1 && s_last_work_vis == 0) {
        matcha_start_work_from_subjects();
    }
    else if(v == 0 && s_last_work_vis == 1) {
        matcha_reset_work_state();
    }
    s_last_work_vis = v;
}

static void on_wifi_connected(lv_observer_t * observer, lv_subject_t * subject)
{
    LV_UNUSED(observer);
    if(lv_subject_get_int(subject) == 1) {
        lv_subject_copy_string(&subject_wifi_ip, "192.168.1.88");
        lv_subject_set_int(&subject_wifi_rssi, -52);
    }
}

void matcha_app_init(void);
void lvgl_ui_project_init_hooks(void);

void matcha_app_init(void)
{
    matcha_set_stage(1);
    s_last_work_vis = lv_subject_get_int(&subject_work_visible);
    if(s_work_obs == NULL) {
        s_work_obs = lv_subject_add_observer(&subject_work_visible, on_work_visible, NULL);
    }
    if(s_wifi_obs == NULL) {
        s_wifi_obs = lv_subject_add_observer(&subject_wifi_connected, on_wifi_connected, NULL);
    }
}

void lvgl_ui_project_init_hooks(void)
{
    matcha_app_init();
}

/* Required by LVGL Pro preview export list (_lvgl_ui_project_init). */
void lvgl_ui_project_init(const char * asset_path)
{
    lvgl_ui_project_init_gen(asset_path);
    lvgl_ui_project_init_hooks();
}

/* Keep empty stubs so any leftover event_cb names still link if exported C references them. */
void matcha_on_mode_clicked(lv_event_t * e) { LV_UNUSED(e); }
void matcha_on_work_stop(lv_event_t * e) { LV_UNUSED(e); matcha_stop_work(); }
void matcha_on_tip_ok(lv_event_t * e) { LV_UNUSED(e); lv_subject_set_int(&subject_show_tip, 0); }
void matcha_on_refill(lv_event_t * e) { LV_UNUSED(e); lv_subject_set_int(&subject_show_refill, 0); }
void matcha_on_param_focus(lv_event_t * e) { LV_UNUSED(e); }

/* Reads the keypad's textarea, parses "<whole>.<frac>" (frac optional,
 * single digit), clamps per field, and writes the recipe subject that
 * subject_edit_mode + subject_edit_target point at. Only reachable via a
 * real event_cb (see param_keypad.xml), so this path is exercised by the
 * F5 desktop simulator / on-device build, not the Pro editor's live preview. */
void matcha_on_numpad(lv_event_t * e)
{
    if(lv_event_get_code(e) != LV_EVENT_READY) return;

    lv_obj_t * kb = lv_event_get_target(e);
    lv_obj_t * ta = lv_keyboard_get_textarea(kb);
    if(ta == NULL) return;

    const char * text = lv_textarea_get_text(ta);
    int whole = atoi(text);
    int frac = 0;
    const char * dot = strchr(text, '.');
    if(dot != NULL && dot[1] >= '0' && dot[1] <= '9') frac = dot[1] - '0';

    int target = lv_subject_get_int(&subject_edit_target);
    int i = edit_recipe_index();

    if(target == 1) {
        /* water: 10-160 g */
        if(whole < 10) { whole = 10; frac = 0; }
        if(whole > 160) { whole = 160; frac = 0; }
        lv_subject_set_int(s_water_g[i], whole);
        lv_subject_set_int(s_water_dg[i], frac);
    }
    else if(target == 2) {
        /* powder: 0-16 g */
        if(whole < 0) { whole = 0; frac = 0; }
        if(whole > 16) { whole = 16; frac = 0; }
        lv_subject_set_int(s_powder_g[i], whole);
        lv_subject_set_int(s_powder_dg[i], frac);
    }
    else if(target == 3) {
        /* temp: 20-80 C, integer only */
        if(whole < 20) whole = 20;
        if(whole > 80) whole = 80;
        lv_subject_set_int(s_temp[i], whole);
    }

    lv_textarea_set_text(ta, "");
    lv_subject_set_int(&subject_edit_target, 0);
}

void matcha_on_calib_tab(lv_event_t * e) { LV_UNUSED(e); }
void matcha_on_calib_run(lv_event_t * e) { LV_UNUSED(e); }
void matcha_on_scale_next(lv_event_t * e) { LV_UNUSED(e); }
void matcha_on_wifi_select(lv_event_t * e) { LV_UNUSED(e); }
void matcha_on_wifi_scan(lv_event_t * e) { LV_UNUSED(e); }
void matcha_on_wifi_connect(lv_event_t * e)
{
    LV_UNUSED(e);
    lv_subject_set_int(&subject_wifi_connected, 1);
}
