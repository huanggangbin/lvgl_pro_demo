/**
 * @file work_dialog_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "work_dialog_gen.h"
#include "../../../lvgl_ui_project.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * work_dialog_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_root;
    static lv_style_t style_stage;
    static lv_style_t style_stage_active;
    static lv_style_t style_dot_idle;
    static lv_style_t style_dot_active;
    static lv_style_t style_stop;
    static lv_style_t style_stop_pressed;
    static lv_style_t style_stat_name;
    static lv_style_t style_stat_value;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_root);
        lv_style_init(&style_stage);
        lv_style_init(&style_stage_active);
        lv_style_init(&style_dot_idle);
        lv_style_init(&style_dot_active);
        lv_style_init(&style_stop);
        lv_style_init(&style_stop_pressed);
        lv_style_init(&style_stat_name);
        lv_style_init(&style_stat_value);

        lv_style_set_bg_color(&style_root, COLOR_DARK_BG);
        lv_style_set_bg_opa(&style_root, (255 * 100 / 100));
        lv_style_set_border_width(&style_root, 0);
        lv_style_set_pad_top(&style_root, 16);
        lv_style_set_pad_bottom(&style_root, 24);
        lv_style_set_pad_left(&style_root, 16);
        lv_style_set_pad_right(&style_root, 16);
        lv_style_set_pad_row(&style_root, 10);
        lv_style_set_text_font(&style_root, font_cn);
        lv_style_set_bg_color(&style_stage, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_stage, (255 * 100 / 100));
        lv_style_set_radius(&style_stage, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_stage, 1);
        lv_style_set_border_color(&style_stage, COLOR_TRACK);
        lv_style_set_border_opa(&style_stage, (255 * 70 / 100));
        lv_style_set_pad_all(&style_stage, SPACE_MD);
        lv_style_set_bg_color(&style_stage_active, COLOR_DARK_SURFACE);
        lv_style_set_border_color(&style_stage_active, COLOR_ACCENT);
        lv_style_set_border_opa(&style_stage_active, (255 * 100 / 100));
        lv_style_set_border_width(&style_stage_active, 2);
        lv_style_set_bg_color(&style_dot_idle, COLOR_TRACK);
        lv_style_set_bg_opa(&style_dot_idle, (255 * 100 / 100));
        lv_style_set_radius(&style_dot_idle, 8);
        lv_style_set_width(&style_dot_idle, 16);
        lv_style_set_height(&style_dot_idle, 16);
        lv_style_set_border_width(&style_dot_idle, 0);
        lv_style_set_bg_color(&style_dot_active, COLOR_ACCENT);
        lv_style_set_bg_opa(&style_dot_active, (255 * 100 / 100));
        lv_style_set_radius(&style_dot_active, 8);
        lv_style_set_width(&style_dot_active, 16);
        lv_style_set_height(&style_dot_active, 16);
        lv_style_set_border_width(&style_dot_active, 0);
        lv_style_set_bg_color(&style_stop, COLOR_DANGER);
        lv_style_set_bg_opa(&style_stop, (255 * 100 / 100));
        lv_style_set_radius(&style_stop, 16);
        lv_style_set_border_width(&style_stop, 0);
        lv_style_set_shadow_width(&style_stop, 0);
        lv_style_set_text_color(&style_stop, lv_color_hex(0xFFFFFF));
        lv_style_set_bg_color(&style_stop_pressed, lv_color_hex(0xA94747));
        lv_style_set_bg_opa(&style_stop_pressed, (255 * 100 / 100));
        lv_style_set_text_align(&style_stat_name, LV_TEXT_ALIGN_CENTER);
        lv_style_set_text_opa(&style_stat_name, (255 * 65 / 100));
        lv_style_set_text_align(&style_stat_value, LV_TEXT_ALIGN_CENTER);
        lv_style_set_text_font(&style_stat_value, font_h4);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(parent);
        lv_obj_set_name_static(lv_obj_0, "work_dialog_#");
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_height(lv_obj_0, lv_pct(100));
        lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);

        lv_obj_add_style(lv_obj_0, &style_root, 0);
        lv_obj_t * row_0 = row_create(lv_obj_0, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * column_0 = column_create(row_0, 0, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "正在制作");
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_set_text(lv_label_1, "请勿移开杯子");
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_1, (255 * 60 / 100), 0);

        lv_obj_t * column_1 = column_create(row_0, 0, SPACE_XS, 0, LV_FLEX_ALIGN_END, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_label_2 = lv_label_create(column_1);
        lv_label_bind_text(lv_label_2, &subject_mode_selected, "配方 %d");
        lv_obj_set_style_text_font(lv_label_2, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);

        recipe_temp_chip_create(column_1, 1, &subject_r1_temp);

        recipe_temp_chip_create(column_1, 2, &subject_r2_temp);

        recipe_temp_chip_create(column_1, 3, &subject_r3_temp);

        recipe_temp_chip_create(column_1, 4, &subject_r4_temp);

        recipe_temp_chip_create(column_1, 5, &subject_r5_temp);

        recipe_temp_chip_create(column_1, 6, &subject_r6_temp);

        lv_obj_t * row_1 = row_create(lv_obj_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_1, lv_pct(100));
        lv_obj_t * column_2 = column_create(row_1, SPACE_SM, 2, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_style_bg_color(column_2, COLOR_DARK_PANEL, 0);
        lv_obj_set_style_bg_opa(column_2, (255 * 100 / 100), 0);
        lv_obj_set_style_radius(column_2, RADIUS_SM, 0);
        lv_obj_t * lv_label_3 = lv_label_create(column_2);
        lv_label_set_text(lv_label_3, "水量");
        lv_obj_set_style_text_font(lv_label_3, font_cn, 0);
        lv_obj_add_style(lv_label_3, &style_stat_name, 0);

        lv_obj_t * decimal_value_0 = decimal_value_create(column_2, &subject_water_now_g, &subject_water_now_dg);
        lv_obj_set_style_text_font(decimal_value_0, font_h4, 0);

        lv_obj_t * column_3 = column_create(row_1, SPACE_SM, 2, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_style_bg_color(column_3, COLOR_DARK_PANEL, 0);
        lv_obj_set_style_bg_opa(column_3, (255 * 100 / 100), 0);
        lv_obj_set_style_radius(column_3, RADIUS_SM, 0);
        lv_obj_t * lv_label_4 = lv_label_create(column_3);
        lv_label_set_text(lv_label_4, "粉量");
        lv_obj_set_style_text_font(lv_label_4, font_cn, 0);
        lv_obj_add_style(lv_label_4, &style_stat_name, 0);

        lv_obj_t * decimal_value_1 = decimal_value_create(column_3, &subject_powder_now_g, &subject_powder_now_dg);
        lv_obj_set_style_text_font(decimal_value_1, font_h4, 0);

        lv_obj_t * column_4 = column_create(row_1, SPACE_SM, 2, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_style_bg_color(column_4, COLOR_DARK_PANEL, 0);
        lv_obj_set_style_bg_opa(column_4, (255 * 100 / 100), 0);
        lv_obj_set_style_radius(column_4, RADIUS_SM, 0);
        lv_obj_t * lv_label_5 = lv_label_create(column_4);
        lv_label_set_text(lv_label_5, "总量");
        lv_obj_set_style_text_font(lv_label_5, font_cn, 0);
        lv_obj_add_style(lv_label_5, &style_stat_name, 0);

        lv_obj_t * decimal_value_2 = decimal_value_create(column_4, &subject_total_g, &subject_total_dg);
        lv_obj_set_style_text_font(decimal_value_2, font_h4, 0);

        lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_1, lv_pct(100));
        lv_obj_set_flex_grow(lv_obj_1, 1);
        lv_obj_set_flex_flow(lv_obj_1, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_style_bg_color(lv_obj_1, COLOR_DARK_PANEL, 0);
        lv_obj_set_style_bg_opa(lv_obj_1, (255 * 100 / 100), 0);
        lv_obj_set_style_radius(lv_obj_1, 16, 0);
        lv_obj_set_style_border_width(lv_obj_1, 1, 0);
        lv_obj_set_style_border_color(lv_obj_1, COLOR_TRACK, 0);
        lv_obj_set_style_border_opa(lv_obj_1, (255 * 70 / 100), 0);
        lv_obj_set_style_pad_all(lv_obj_1, 16, 0);
        lv_obj_set_style_pad_row(lv_obj_1, SPACE_MD, 0);
        lv_obj_t * row_2 = row_create(lv_obj_1, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_2, lv_pct(100));
        lv_obj_t * lv_obj_2 = lv_obj_create(row_2);
        lv_obj_add_style(lv_obj_2, &style_dot_idle, 0);
        lv_obj_bind_style(lv_obj_2, &style_dot_active, 0, &subject_show_stage_water, 1);

        lv_obj_t * lv_label_6 = lv_label_create(row_2);
        lv_label_set_text(lv_label_6, "出水");
        lv_obj_set_style_text_font(lv_label_6, font_cn, 0);

        container_create(row_2, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_7 = lv_label_create(row_2);
        lv_label_set_text(lv_label_7, "进行中");
        lv_obj_set_style_text_font(lv_label_7, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_7, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_eq(lv_label_7, &subject_show_stage_water, LV_OBJ_FLAG_HIDDEN, 0);

        lv_obj_t * column_5 = column_create(lv_obj_1, 0, SPACE_SM, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(column_5, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_5, &subject_show_stage_water, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * decimal_value_3 = decimal_value_create(column_5, &subject_water_now_g, &subject_water_now_dg);
        lv_obj_set_style_text_font(decimal_value_3, font_h1, 0);
        lv_obj_set_style_text_color(decimal_value_3, COLOR_ACCENT, 0);

        recipe_work_target_create(column_5, 1, &subject_r1_water_g, &subject_r1_water_dg);

        recipe_work_target_create(column_5, 2, &subject_r2_water_g, &subject_r2_water_dg);

        recipe_work_target_create(column_5, 3, &subject_r3_water_g, &subject_r3_water_dg);

        recipe_work_target_create(column_5, 4, &subject_r4_water_g, &subject_r4_water_dg);

        recipe_work_target_create(column_5, 5, &subject_r5_water_g, &subject_r5_water_dg);

        recipe_work_target_create(column_5, 6, &subject_r6_water_g, &subject_r6_water_dg);

        lv_obj_t * row_3 = row_create(lv_obj_1, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_3, lv_pct(100));
        lv_obj_t * lv_obj_3 = lv_obj_create(row_3);
        lv_obj_add_style(lv_obj_3, &style_dot_idle, 0);
        lv_obj_bind_style(lv_obj_3, &style_dot_active, 0, &subject_show_stage_powder, 1);

        lv_obj_t * lv_label_8 = lv_label_create(row_3);
        lv_label_set_text(lv_label_8, "出粉");
        lv_obj_set_style_text_font(lv_label_8, font_cn, 0);

        container_create(row_3, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_9 = lv_label_create(row_3);
        lv_label_set_text(lv_label_9, "下一步");
        lv_obj_set_style_text_font(lv_label_9, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_9, (255 * 55 / 100), 0);

        lv_obj_t * row_4 = row_create(lv_obj_1, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_4, lv_pct(100));
        lv_obj_t * lv_obj_4 = lv_obj_create(row_4);
        lv_obj_add_style(lv_obj_4, &style_dot_idle, 0);
        lv_obj_bind_style(lv_obj_4, &style_dot_active, 0, &subject_show_stage_stir, 1);

        lv_obj_t * lv_label_10 = lv_label_create(row_4);
        lv_label_set_text(lv_label_10, "搅拌");
        lv_obj_set_style_text_font(lv_label_10, font_cn, 0);

        container_create(row_4, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_11 = lv_label_create(row_4);
        lv_label_bind_text(lv_label_11, &subject_stir_remain_s, "剩余 %d s");
        lv_obj_set_style_text_font(lv_label_11, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_11, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_eq(lv_label_11, &subject_show_stage_stir, LV_OBJ_FLAG_HIDDEN, 0);

        lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_5, lv_pct(100));
        lv_obj_set_height(lv_obj_5, 86);
        lv_obj_set_style_bg_color(lv_obj_5, COLOR_DARK_PANEL, 0);
        lv_obj_set_style_bg_opa(lv_obj_5, (255 * 100 / 100), 0);
        lv_obj_set_style_radius(lv_obj_5, RADIUS_DEFAULT, 0);
        lv_obj_set_style_border_width(lv_obj_5, 1, 0);
        lv_obj_set_style_border_color(lv_obj_5, COLOR_TRACK, 0);
        lv_obj_set_style_border_opa(lv_obj_5, (255 * 70 / 100), 0);
        lv_obj_set_style_pad_all(lv_obj_5, SPACE_MD, 0);
        lv_obj_bind_flag_if_eq(lv_obj_5, &subject_show_stage_stir, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_12 = lv_label_create(lv_obj_5);
        lv_label_set_text(lv_label_12, "搅拌进度");
        lv_obj_set_style_text_font(lv_label_12, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_12, (255 * 65 / 100), 0);

        lv_obj_t * bar_0 = bar_create(lv_obj_5, &subject_stir_progress, 0, 100, COLOR_ACCENT);
        lv_obj_set_width(bar_0, lv_pct(100));

        lv_obj_t * danger_button_0 = danger_button_create(lv_obj_0, "停止制作", CONTROL_H_XL);
        lv_obj_add_subject_set_int_event(danger_button_0, &subject_work_visible, LV_EVENT_CLICKED, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

