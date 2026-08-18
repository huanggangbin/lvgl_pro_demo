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
    static lv_style_t style_dot_idle;
    static lv_style_t style_dot_water;
    static lv_style_t style_dot_powder;
    static lv_style_t style_dot_stir;
    static lv_style_t style_step_name;
    static lv_style_t style_step_name_water;
    static lv_style_t style_step_name_powder;
    static lv_style_t style_step_name_stir;
    static lv_style_t style_panel;
    static lv_style_t style_stop;
    static lv_style_t style_stop_pressed;
    static lv_style_t style_stat_cell;
    static lv_style_t style_stat_name;
    static lv_style_t style_frac_off;
    static lv_style_t style_bar;
    static lv_style_t style_bar_water;
    static lv_style_t style_bar_powder;
    static lv_style_t style_bar_stir;
    static lv_style_t style_readout_gutter;
    static lv_style_t style_readout_muted;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_root);
        lv_style_init(&style_dot_idle);
        lv_style_init(&style_dot_water);
        lv_style_init(&style_dot_powder);
        lv_style_init(&style_dot_stir);
        lv_style_init(&style_step_name);
        lv_style_init(&style_step_name_water);
        lv_style_init(&style_step_name_powder);
        lv_style_init(&style_step_name_stir);
        lv_style_init(&style_panel);
        lv_style_init(&style_stop);
        lv_style_init(&style_stop_pressed);
        lv_style_init(&style_stat_cell);
        lv_style_init(&style_stat_name);
        lv_style_init(&style_frac_off);
        lv_style_init(&style_bar);
        lv_style_init(&style_bar_water);
        lv_style_init(&style_bar_powder);
        lv_style_init(&style_bar_stir);
        lv_style_init(&style_readout_gutter);
        lv_style_init(&style_readout_muted);

        lv_style_set_bg_color(&style_root, COLOR_DARK_BG);
        lv_style_set_bg_opa(&style_root, (255 * 100 / 100));
        lv_style_set_border_width(&style_root, 0);
        lv_style_set_pad_top(&style_root, 16);
        lv_style_set_pad_bottom(&style_root, 24);
        lv_style_set_pad_left(&style_root, 16);
        lv_style_set_pad_right(&style_root, 16);
        lv_style_set_pad_row(&style_root, 10);
        lv_style_set_text_font(&style_root, font_cn);
        lv_style_set_bg_color(&style_dot_idle, COLOR_TRACK);
        lv_style_set_bg_opa(&style_dot_idle, (255 * 100 / 100));
        lv_style_set_radius(&style_dot_idle, 8);
        lv_style_set_width(&style_dot_idle, 16);
        lv_style_set_height(&style_dot_idle, 16);
        lv_style_set_border_width(&style_dot_idle, 0);
        lv_style_set_bg_color(&style_dot_water, COLOR_STAGE_WATER);
        lv_style_set_bg_color(&style_dot_powder, COLOR_STAGE_POWDER);
        lv_style_set_bg_color(&style_dot_stir, COLOR_STAGE_STIR);
        lv_style_set_text_opa(&style_step_name, (255 * 45 / 100));
        lv_style_set_text_opa(&style_step_name_water, (255 * 100 / 100));
        lv_style_set_text_color(&style_step_name_water, COLOR_STAGE_WATER);
        lv_style_set_text_opa(&style_step_name_powder, (255 * 100 / 100));
        lv_style_set_text_color(&style_step_name_powder, COLOR_STAGE_POWDER);
        lv_style_set_text_opa(&style_step_name_stir, (255 * 100 / 100));
        lv_style_set_text_color(&style_step_name_stir, COLOR_STAGE_STIR);
        lv_style_set_bg_color(&style_panel, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_panel, (255 * 100 / 100));
        lv_style_set_radius(&style_panel, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_panel, 1);
        lv_style_set_border_color(&style_panel, COLOR_TRACK);
        lv_style_set_border_opa(&style_panel, (255 * 70 / 100));
        lv_style_set_bg_color(&style_stop, COLOR_DANGER);
        lv_style_set_bg_opa(&style_stop, (255 * 100 / 100));
        lv_style_set_radius(&style_stop, 16);
        lv_style_set_border_width(&style_stop, 0);
        lv_style_set_shadow_width(&style_stop, 0);
        lv_style_set_text_color(&style_stop, lv_color_hex(0xFFFFFF));
        lv_style_set_bg_color(&style_stop_pressed, lv_color_hex(0xA94747));
        lv_style_set_bg_opa(&style_stop_pressed, (255 * 100 / 100));
        lv_style_set_bg_color(&style_stat_cell, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_stat_cell, (255 * 100 / 100));
        lv_style_set_radius(&style_stat_cell, RADIUS_SM);
        lv_style_set_pad_all(&style_stat_cell, SPACE_SM);
        lv_style_set_pad_row(&style_stat_cell, 2);
        lv_style_set_text_align(&style_stat_name, LV_TEXT_ALIGN_CENTER);
        lv_style_set_text_opa(&style_stat_name, (255 * 65 / 100));
        lv_style_set_text_opa(&style_frac_off, (255 * 0 / 100));
        lv_style_set_bg_color(&style_bar, COLOR_TRACK);
        lv_style_set_bg_opa(&style_bar, (255 * 100 / 100));
        lv_style_set_radius(&style_bar, 100);
        lv_style_set_bg_color(&style_bar_water, COLOR_STAGE_WATER);
        lv_style_set_bg_opa(&style_bar_water, (255 * 100 / 100));
        lv_style_set_radius(&style_bar_water, 100);
        lv_style_set_bg_color(&style_bar_powder, COLOR_STAGE_POWDER);
        lv_style_set_bg_opa(&style_bar_powder, (255 * 100 / 100));
        lv_style_set_radius(&style_bar_powder, 100);
        lv_style_set_bg_color(&style_bar_stir, COLOR_STAGE_STIR);
        lv_style_set_bg_opa(&style_bar_stir, (255 * 100 / 100));
        lv_style_set_radius(&style_bar_stir, 100);
        lv_style_set_width(&style_readout_gutter, 48);
        lv_style_set_height(&style_readout_gutter, 1);
        lv_style_set_bg_opa(&style_readout_gutter, (255 * 0 / 100));
        lv_style_set_border_width(&style_readout_gutter, 0);
        lv_style_set_text_opa(&style_readout_muted, (255 * 60 / 100));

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
        lv_obj_t * row_0 = row_create(lv_obj_0, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_bind_flag_if_eq(row_0, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 0);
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
        lv_obj_bind_flag_if_eq(row_1, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * column_2 = column_create(row_1, 0, 0, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_add_style(column_2, &style_stat_cell, 0);
        lv_obj_t * lv_label_3 = lv_label_create(column_2);
        lv_label_set_text(lv_label_3, "水量");
        lv_obj_set_width(lv_label_3, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_3, font_cn, 0);
        lv_obj_add_style(lv_label_3, &style_stat_name, 0);

        lv_obj_t * column_3 = column_create(column_2, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_3, lv_pct(100));
        lv_obj_t * decimal_value_0 = decimal_value_create(column_3, &subject_water_now_g, &subject_water_now_dg, 48);
        lv_obj_set_style_text_font(decimal_value_0, font_num, 0);

        lv_obj_t * column_4 = column_create(row_1, 0, 0, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_add_style(column_4, &style_stat_cell, 0);
        lv_obj_t * lv_label_4 = lv_label_create(column_4);
        lv_label_set_text(lv_label_4, "粉量");
        lv_obj_set_width(lv_label_4, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_4, font_cn, 0);
        lv_obj_add_style(lv_label_4, &style_stat_name, 0);

        lv_obj_t * column_5 = column_create(column_4, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_5, lv_pct(100));
        lv_obj_t * decimal_value_1 = decimal_value_create(column_5, &subject_powder_now_g, &subject_powder_now_dg, 48);
        lv_obj_set_style_text_font(decimal_value_1, font_num, 0);

        lv_obj_t * column_6 = column_create(row_1, 0, 0, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_add_style(column_6, &style_stat_cell, 0);
        lv_obj_t * lv_label_5 = lv_label_create(column_6);
        lv_label_set_text(lv_label_5, "总量");
        lv_obj_set_width(lv_label_5, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_5, font_cn, 0);
        lv_obj_add_style(lv_label_5, &style_stat_name, 0);

        lv_obj_t * column_7 = column_create(column_6, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_7, lv_pct(100));
        lv_obj_t * decimal_value_2 = decimal_value_create(column_7, &subject_total_g, &subject_total_dg, 48);
        lv_obj_set_style_text_font(decimal_value_2, font_num, 0);

        lv_obj_t * row_2 = row_create(lv_obj_0, SPACE_MD, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_2, lv_pct(100));
        lv_obj_set_height(row_2, CONTROL_H_SM);
        lv_obj_bind_flag_if_eq(row_2, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(row_2, &style_panel, 0);
        lv_obj_t * row_3 = row_create(row_2, 0, SPACE_SM, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_t * lv_obj_1 = lv_obj_create(row_3);
        lv_obj_set_flag(lv_obj_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_1, &style_dot_idle, 0);
        lv_obj_bind_style(lv_obj_1, &style_dot_water, 0, &subject_show_stage_water, 1);
        lv_obj_bind_style(lv_obj_1, &style_dot_water, 0, &subject_show_stage_powder, 1);
        lv_obj_bind_style(lv_obj_1, &style_dot_water, 0, &subject_show_stage_stir, 1);

        lv_obj_t * lv_label_6 = lv_label_create(row_3);
        lv_label_set_text(lv_label_6, "出水");
        lv_obj_set_style_text_font(lv_label_6, font_cn, 0);
        lv_obj_add_style(lv_label_6, &style_step_name, 0);
        lv_obj_bind_style(lv_label_6, &style_step_name_water, 0, &subject_show_stage_water, 1);

        lv_obj_t * row_4 = row_create(row_2, 0, SPACE_SM, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_t * lv_obj_2 = lv_obj_create(row_4);
        lv_obj_set_flag(lv_obj_2, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_2, &style_dot_idle, 0);
        lv_obj_bind_style(lv_obj_2, &style_dot_powder, 0, &subject_show_stage_powder, 1);
        lv_obj_bind_style(lv_obj_2, &style_dot_powder, 0, &subject_show_stage_stir, 1);

        lv_obj_t * lv_label_7 = lv_label_create(row_4);
        lv_label_set_text(lv_label_7, "出粉");
        lv_obj_set_style_text_font(lv_label_7, font_cn, 0);
        lv_obj_add_style(lv_label_7, &style_step_name, 0);
        lv_obj_bind_style(lv_label_7, &style_step_name_powder, 0, &subject_show_stage_powder, 1);

        lv_obj_t * row_5 = row_create(row_2, 0, SPACE_SM, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_t * lv_obj_3 = lv_obj_create(row_5);
        lv_obj_set_flag(lv_obj_3, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_3, &style_dot_idle, 0);
        lv_obj_bind_style(lv_obj_3, &style_dot_stir, 0, &subject_show_stage_stir, 1);

        lv_obj_t * lv_label_8 = lv_label_create(row_5);
        lv_label_set_text(lv_label_8, "搅拌");
        lv_obj_set_style_text_font(lv_label_8, font_cn, 0);
        lv_obj_add_style(lv_label_8, &style_step_name, 0);
        lv_obj_bind_style(lv_label_8, &style_step_name_stir, 0, &subject_show_stage_stir, 1);

        lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_0);
        lv_obj_set_width(lv_obj_4, lv_pct(100));
        lv_obj_set_flex_grow(lv_obj_4, 1);
        lv_obj_set_flex_flow(lv_obj_4, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_style_pad_all(lv_obj_4, 16, 0);
        lv_obj_set_style_pad_row(lv_obj_4, SPACE_MD, 0);
        lv_obj_bind_flag_if_eq(lv_obj_4, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_obj_4, &style_panel, 0);
        lv_obj_t * row_6 = row_create(lv_obj_4, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_6, lv_pct(100));
        lv_obj_t * lv_label_9 = lv_label_create(row_6);
        lv_label_bind_text(lv_label_9, &subject_stage_name, NULL);
        lv_obj_set_style_text_font(lv_label_9, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_9, COLOR_ACCENT, 0);

        container_create(row_6, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_10 = lv_label_create(row_6);
        lv_label_set_text(lv_label_10, "进行中");
        lv_obj_set_style_text_font(lv_label_10, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_10, (255 * 55 / 100), 0);

        lv_obj_t * column_8 = column_create(lv_obj_4, 0, SPACE_LG, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(column_8, lv_pct(100));
        lv_obj_t * column_9 = column_create(column_8, 0, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_9, LV_SIZE_CONTENT);
        lv_obj_t * row_7 = row_create(column_9, 0, SPACE_XS, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_bind_flag_if_eq(row_7, &subject_stage_frac_visible, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_obj_5 = lv_obj_create(row_7);
        lv_obj_set_flag(lv_obj_5, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_5, &style_readout_gutter, 0);

        lv_obj_t * decimal_value_3 = decimal_value_create(row_7, &subject_stage_cur_g, &subject_stage_cur_dg, 80);
        lv_obj_set_style_text_font(decimal_value_3, font_num_lg, 0);
        lv_obj_set_style_text_color(decimal_value_3, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_11 = lv_label_create(row_7);
        lv_label_bind_text(lv_label_11, &subject_stage_unit, NULL);
        lv_obj_set_style_text_font(lv_label_11, font_h4, 0);
        lv_obj_set_style_text_color(lv_label_11, COLOR_ACCENT, 0);

        lv_obj_t * row_8 = row_create(column_9, 0, SPACE_XS, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_bind_flag_if_eq(row_8, &subject_stage_frac_visible, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_t * lv_obj_6 = lv_obj_create(row_8);
        lv_obj_set_flag(lv_obj_6, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_6, &style_readout_gutter, 0);

        lv_obj_t * lv_label_12 = lv_label_create(row_8);
        lv_label_bind_text(lv_label_12, &subject_stage_cur_g, "%d");
        lv_obj_set_width(lv_label_12, 80);
        lv_obj_set_style_text_align(lv_label_12, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_font(lv_label_12, font_num_lg, 0);
        lv_obj_set_style_text_color(lv_label_12, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_13 = lv_label_create(row_8);
        lv_label_bind_text(lv_label_13, &subject_stage_unit, NULL);
        lv_obj_set_style_text_font(lv_label_13, font_h4, 0);
        lv_obj_set_style_text_color(lv_label_13, COLOR_ACCENT, 0);

        lv_obj_t * row_9 = row_create(column_9, 0, SPACE_XS, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_bind_flag_if_eq(row_9, &subject_stage_frac_visible, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_14 = lv_label_create(row_9);
        lv_label_set_text(lv_label_14, "目标");
        lv_obj_set_width(lv_label_14, 48);
        lv_obj_set_style_text_align(lv_label_14, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_font(lv_label_14, font_cn, 0);
        lv_obj_add_style(lv_label_14, &style_readout_muted, 0);

        lv_obj_t * decimal_value_4 = decimal_value_create(row_9, &subject_stage_target_g, &subject_stage_target_dg, 80);
        lv_obj_set_style_text_font(decimal_value_4, font_num_lg, 0);
        lv_obj_add_style(decimal_value_4, &style_readout_muted, 0);

        lv_obj_t * lv_label_15 = lv_label_create(row_9);
        lv_label_bind_text(lv_label_15, &subject_stage_unit, NULL);
        lv_obj_set_style_text_font(lv_label_15, font_h4, 0);
        lv_obj_add_style(lv_label_15, &style_readout_muted, 0);

        lv_obj_t * row_10 = row_create(column_9, 0, SPACE_XS, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_bind_flag_if_eq(row_10, &subject_stage_frac_visible, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_t * lv_label_16 = lv_label_create(row_10);
        lv_label_set_text(lv_label_16, "目标");
        lv_obj_set_width(lv_label_16, 48);
        lv_obj_set_style_text_align(lv_label_16, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_font(lv_label_16, font_cn, 0);
        lv_obj_add_style(lv_label_16, &style_readout_muted, 0);

        lv_obj_t * lv_label_17 = lv_label_create(row_10);
        lv_label_bind_text(lv_label_17, &subject_stage_target_g, "%d");
        lv_obj_set_width(lv_label_17, 80);
        lv_obj_set_style_text_align(lv_label_17, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_font(lv_label_17, font_num_lg, 0);
        lv_obj_add_style(lv_label_17, &style_readout_muted, 0);

        lv_obj_t * lv_label_18 = lv_label_create(row_10);
        lv_label_bind_text(lv_label_18, &subject_stage_unit, NULL);
        lv_obj_set_style_text_font(lv_label_18, font_h4, 0);
        lv_obj_add_style(lv_label_18, &style_readout_muted, 0);

        lv_obj_t * column_10 = column_create(column_8, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_10, lv_pct(100));
        lv_obj_t * row_11 = row_create(column_10, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_11, lv_pct(100));
        lv_obj_t * lv_label_19 = lv_label_create(row_11);
        lv_label_set_text(lv_label_19, "出水");
        lv_obj_set_width(lv_label_19, 56);
        lv_obj_set_style_text_font(lv_label_19, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_19, COLOR_STAGE_WATER, 0);

        lv_obj_t * column_11 = column_create(row_11, 0, 0, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_bar_0 = lv_bar_create(column_11);
        lv_obj_set_width(lv_bar_0, lv_pct(100));
        lv_obj_set_height(lv_bar_0, 20);
        lv_bar_set_min_value(lv_bar_0, 0);
        lv_bar_set_max_value(lv_bar_0, 100);
        lv_bar_bind_value(lv_bar_0, &subject_stage_progress);
        lv_obj_bind_flag_if_eq(lv_bar_0, &subject_show_stage_water, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_0, &style_bar, 0);
        lv_obj_add_style(lv_bar_0, &style_bar_water, LV_PART_INDICATOR);

        lv_obj_t * lv_bar_1 = lv_bar_create(column_11);
        lv_obj_set_width(lv_bar_1, lv_pct(100));
        lv_obj_set_height(lv_bar_1, 20);
        lv_bar_set_min_value(lv_bar_1, 0);
        lv_bar_set_max_value(lv_bar_1, 100);
        lv_bar_set_value(lv_bar_1, 100, false);
        lv_obj_bind_flag_if_eq(lv_bar_1, &subject_show_stage_powder, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_1, &style_bar, 0);
        lv_obj_add_style(lv_bar_1, &style_bar_water, LV_PART_INDICATOR);

        lv_obj_t * lv_bar_2 = lv_bar_create(column_11);
        lv_obj_set_width(lv_bar_2, lv_pct(100));
        lv_obj_set_height(lv_bar_2, 20);
        lv_bar_set_min_value(lv_bar_2, 0);
        lv_bar_set_max_value(lv_bar_2, 100);
        lv_bar_set_value(lv_bar_2, 100, false);
        lv_obj_bind_flag_if_eq(lv_bar_2, &subject_show_stage_stir, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_2, &style_bar, 0);
        lv_obj_add_style(lv_bar_2, &style_bar_water, LV_PART_INDICATOR);

        lv_obj_t * row_12 = row_create(column_10, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_12, lv_pct(100));
        lv_obj_t * lv_label_20 = lv_label_create(row_12);
        lv_label_set_text(lv_label_20, "出粉");
        lv_obj_set_width(lv_label_20, 56);
        lv_obj_set_style_text_font(lv_label_20, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_20, COLOR_STAGE_POWDER, 0);

        lv_obj_t * column_12 = column_create(row_12, 0, 0, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_bar_3 = lv_bar_create(column_12);
        lv_obj_set_width(lv_bar_3, lv_pct(100));
        lv_obj_set_height(lv_bar_3, 20);
        lv_bar_set_min_value(lv_bar_3, 0);
        lv_bar_set_max_value(lv_bar_3, 100);
        lv_bar_set_value(lv_bar_3, 0, false);
        lv_obj_bind_flag_if_eq(lv_bar_3, &subject_show_stage_water, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_3, &style_bar, 0);
        lv_obj_add_style(lv_bar_3, &style_bar_powder, LV_PART_INDICATOR);

        lv_obj_t * lv_bar_4 = lv_bar_create(column_12);
        lv_obj_set_width(lv_bar_4, lv_pct(100));
        lv_obj_set_height(lv_bar_4, 20);
        lv_bar_set_min_value(lv_bar_4, 0);
        lv_bar_set_max_value(lv_bar_4, 100);
        lv_bar_bind_value(lv_bar_4, &subject_stage_progress);
        lv_obj_bind_flag_if_eq(lv_bar_4, &subject_show_stage_powder, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_4, &style_bar, 0);
        lv_obj_add_style(lv_bar_4, &style_bar_powder, LV_PART_INDICATOR);

        lv_obj_t * lv_bar_5 = lv_bar_create(column_12);
        lv_obj_set_width(lv_bar_5, lv_pct(100));
        lv_obj_set_height(lv_bar_5, 20);
        lv_bar_set_min_value(lv_bar_5, 0);
        lv_bar_set_max_value(lv_bar_5, 100);
        lv_bar_set_value(lv_bar_5, 100, false);
        lv_obj_bind_flag_if_eq(lv_bar_5, &subject_show_stage_stir, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_5, &style_bar, 0);
        lv_obj_add_style(lv_bar_5, &style_bar_powder, LV_PART_INDICATOR);

        lv_obj_t * row_13 = row_create(column_10, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_13, lv_pct(100));
        lv_obj_t * lv_label_21 = lv_label_create(row_13);
        lv_label_set_text(lv_label_21, "搅拌");
        lv_obj_set_width(lv_label_21, 56);
        lv_obj_set_style_text_font(lv_label_21, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_21, COLOR_STAGE_STIR, 0);

        lv_obj_t * column_13 = column_create(row_13, 0, 0, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_bar_6 = lv_bar_create(column_13);
        lv_obj_set_width(lv_bar_6, lv_pct(100));
        lv_obj_set_height(lv_bar_6, 20);
        lv_bar_set_min_value(lv_bar_6, 0);
        lv_bar_set_max_value(lv_bar_6, 100);
        lv_bar_set_value(lv_bar_6, 0, false);
        lv_obj_bind_flag_if_eq(lv_bar_6, &subject_show_stage_stir, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_add_style(lv_bar_6, &style_bar, 0);
        lv_obj_add_style(lv_bar_6, &style_bar_stir, LV_PART_INDICATOR);

        lv_obj_t * lv_bar_7 = lv_bar_create(column_13);
        lv_obj_set_width(lv_bar_7, lv_pct(100));
        lv_obj_set_height(lv_bar_7, 20);
        lv_bar_set_min_value(lv_bar_7, 0);
        lv_bar_set_max_value(lv_bar_7, 100);
        lv_bar_bind_value(lv_bar_7, &subject_stage_progress);
        lv_obj_bind_flag_if_eq(lv_bar_7, &subject_show_stage_stir, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(lv_bar_7, &style_bar, 0);
        lv_obj_add_style(lv_bar_7, &style_bar_stir, LV_PART_INDICATOR);

        lv_obj_t * column_14 = column_create(lv_obj_0, SPACE_XL, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_14, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_14, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_add_style(column_14, &style_panel, 0);
        lv_obj_t * lv_label_22 = lv_label_create(column_14);
        lv_label_set_text(lv_label_22, "制作完成");
        lv_obj_set_style_text_font(lv_label_22, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_22, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_23 = lv_label_create(column_14);
        lv_label_set_text(lv_label_23, "请取杯");
        lv_obj_set_style_text_font(lv_label_23, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_23, (255 * 60 / 100), 0);

        lv_obj_t * container_1 = container_create(lv_obj_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_bind_flag_if_eq(container_1, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 1);

        lv_obj_t * danger_button_0 = danger_button_create(lv_obj_0, "停止制作", CONTROL_H_XL);
        lv_obj_bind_flag_if_eq(danger_button_0, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_subject_set_int_event(danger_button_0, &subject_work_visible, LV_EVENT_CLICKED, 0);

        lv_obj_t * primary_button_0 = primary_button_create(lv_obj_0, "完成", CONTROL_H_XL);
        lv_obj_bind_flag_if_eq(primary_button_0, &subject_work_running, LV_OBJ_FLAG_HIDDEN, 1);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_work_visible, LV_EVENT_CLICKED, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

