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

static void matcha_set_stage(int stage)
{
    lv_subject_set_int(&subject_work_stage, stage);
    lv_subject_set_int(&subject_show_stage_water, stage == 1 ? 1 : 0);
    lv_subject_set_int(&subject_show_stage_powder, stage == 2 ? 1 : 0);
    lv_subject_set_int(&subject_show_stage_stir, stage == 3 ? 1 : 0);
}

static void matcha_stop_work(void)
{
    if(s_work_timer) {
        lv_timer_delete(s_work_timer);
        s_work_timer = NULL;
    }
    lv_subject_set_int(&subject_work_visible, 0);
    lv_subject_set_int(&subject_show_refill, 0);
    matcha_set_stage(1);
    lv_subject_set_int(&subject_water_now_x10, 0);
    lv_subject_set_int(&subject_powder_now_x10, 0);
    lv_subject_set_int(&subject_total_x10, 0);
    lv_subject_set_int(&subject_stir_progress, 0);
    lv_subject_set_int(&subject_stir_remain_s, 0);
}

static void matcha_work_timer_cb(lv_timer_t * t)
{
    LV_UNUSED(t);
    int stage = lv_subject_get_int(&subject_work_stage);

    if(stage == 1) {
        int now = lv_subject_get_int(&subject_water_now_x10);
        int tgt = lv_subject_get_int(&subject_water_target_x10);
        now += 8;
        if(now >= tgt) {
            now = tgt;
            matcha_set_stage(2);
        }
        lv_subject_set_int(&subject_water_now_x10, now);
        lv_subject_set_int(&subject_total_x10, now + lv_subject_get_int(&subject_powder_now_x10));
    }
    else if(stage == 2) {
        int now = lv_subject_get_int(&subject_powder_now_x10);
        int tgt = lv_subject_get_int(&subject_powder_target_x10);
        now += 2;
        if(now >= tgt) {
            now = tgt;
            int s1 = atoi(lv_subject_get_string(&subject_param_s1_t));
            int s2 = atoi(lv_subject_get_string(&subject_param_s2_t));
            int s3 = atoi(lv_subject_get_string(&subject_param_s3_t));
            int total = s1 + s2 + s3;
            if(total < 1) total = 55;
            lv_subject_set_int(&subject_stir_remain_s, total);
            lv_subject_set_int(&subject_stir_progress, 0);
            matcha_set_stage(3);
        }
        lv_subject_set_int(&subject_powder_now_x10, now);
        lv_subject_set_int(&subject_total_x10,
                           lv_subject_get_int(&subject_water_now_x10) + now);
    }
    else if(stage == 3) {
        int remain = lv_subject_get_int(&subject_stir_remain_s);
        int s1 = atoi(lv_subject_get_string(&subject_param_s1_t));
        int s2 = atoi(lv_subject_get_string(&subject_param_s2_t));
        int s3 = atoi(lv_subject_get_string(&subject_param_s3_t));
        int total = s1 + s2 + s3;
        if(total < 1) total = 55;
        if(remain > 0) remain--;
        int prog = (int)((total - remain) * 100 / total);
        if(prog > 100) prog = 100;
        lv_subject_set_int(&subject_stir_remain_s, remain);
        lv_subject_set_int(&subject_stir_progress, prog);
        if(remain <= 0) matcha_stop_work();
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
    lv_subject_set_int(&subject_water_now_x10, 0);
    lv_subject_set_int(&subject_powder_now_x10, 0);
    lv_subject_set_int(&subject_total_x10, 0);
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
        if(s_work_timer) {
            lv_timer_delete(s_work_timer);
            s_work_timer = NULL;
        }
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
void matcha_on_numpad(lv_event_t * e) { LV_UNUSED(e); }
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
