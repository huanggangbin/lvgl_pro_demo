/**
 * @file scale_calibration_panel_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "scale_calibration_panel_gen.h"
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

lv_obj_t * scale_calibration_panel_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_num;
    static lv_style_t style_num_on;
    static lv_style_t style_num_text;
    static lv_style_t style_num_text_on;
    static lv_style_t style_step_text;
    static lv_style_t style_step_text_on;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_num);
        lv_style_init(&style_num_on);
        lv_style_init(&style_num_text);
        lv_style_init(&style_num_text_on);
        lv_style_init(&style_step_text);
        lv_style_init(&style_step_text_on);

        lv_style_set_width(&style_num, 30);
        lv_style_set_height(&style_num, 30);
        lv_style_set_radius(&style_num, 15);
        lv_style_set_bg_color(&style_num, COLOR_CHIP);
        lv_style_set_bg_opa(&style_num, (255 * 100 / 100));
        lv_style_set_border_width(&style_num, 0);
        lv_style_set_pad_all(&style_num, 0);
        lv_style_set_flex_main_place(&style_num, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_num, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_num, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_num_on, COLOR_ACCENT);
        lv_style_set_text_color(&style_num_text, COLOR_DARK_TEXT);
        lv_style_set_text_opa(&style_num_text, OPA_MUTED);
        lv_style_set_text_color(&style_num_text_on, COLOR_ACCENT_TEXT);
        lv_style_set_text_opa(&style_num_text_on, (255 * 100 / 100));
        lv_style_set_text_opa(&style_step_text, OPA_MUTED);
        lv_style_set_text_color(&style_step_text_on, COLOR_ACCENT);
        lv_style_set_text_opa(&style_step_text_on, (255 * 100 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "scale_calibration_panel_#");
        lv_obj_set_width(column_0, lv_pct(100));

        lv_obj_bind_flag_if_eq(column_0, &subject_show_calib_scale, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * column_1 = column_create(column_0, 0, SPACE_XS, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_1, lv_pct(100));
        lv_obj_t * lv_label_0 = lv_label_create(column_1);
        lv_label_set_text(lv_label_0, "秤盘校准");
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_1);
        lv_label_bind_text(lv_label_1, &subject_calib_time, "上次校准 %s");
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_1, font_cn_sm, 0);

        lv_obj_t * column_2 = column_create(column_0, 0, SPACE_XL, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_2, lv_pct(100));
        lv_obj_t * surface_card_0 = surface_card_create(column_2, LV_FLEX_FLOW_COLUMN, SPACE_MD);
        lv_obj_t * surface_card_0_content = surface_card_get_content(surface_card_0);
        if (surface_card_0_content) {
        lv_obj_t * lv_label_2 = lv_label_create(surface_card_0_content);
        lv_label_set_text(lv_label_2, "校准步骤");
        lv_obj_set_style_text_font(lv_label_2, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);

        lv_obj_t * row_0 = row_create(surface_card_0_content, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * row_1 = row_create(row_0, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_1, 30);
        lv_obj_set_height(row_1, 30);
        lv_obj_add_style(row_1, &style_num, 0);
        lv_obj_bind_style(row_1, &style_num_on, 0, &subject_scale_step, 1);
        lv_obj_t * lv_label_3 = lv_label_create(row_1);
        lv_label_set_text(lv_label_3, "1");
        lv_obj_set_style_text_font(lv_label_3, font_h5, 0);
        lv_obj_add_style(lv_label_3, &style_num_text, 0);
        lv_obj_bind_style(lv_label_3, &style_num_text_on, 0, &subject_scale_step, 1);

        lv_obj_t * lv_label_4 = lv_label_create(row_0);
        lv_label_set_text(lv_label_4, "清空秤盘");
        lv_obj_set_style_text_font(lv_label_4, font_cn, 0);
        lv_obj_add_style(lv_label_4, &style_step_text, 0);
        lv_obj_bind_style(lv_label_4, &style_step_text_on, 0, &subject_scale_step, 1);

        lv_obj_t * row_2 = row_create(surface_card_0_content, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_2, lv_pct(100));
        lv_obj_t * row_3 = row_create(row_2, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_3, 30);
        lv_obj_set_height(row_3, 30);
        lv_obj_add_style(row_3, &style_num, 0);
        lv_obj_bind_style(row_3, &style_num_on, 0, &subject_scale_step, 2);
        lv_obj_t * lv_label_5 = lv_label_create(row_3);
        lv_label_set_text(lv_label_5, "2");
        lv_obj_set_style_text_font(lv_label_5, font_h5, 0);
        lv_obj_add_style(lv_label_5, &style_num_text, 0);
        lv_obj_bind_style(lv_label_5, &style_num_text_on, 0, &subject_scale_step, 2);

        lv_obj_t * lv_label_6 = lv_label_create(row_2);
        lv_label_set_text(lv_label_6, "放上 100g 砝码");
        lv_obj_set_style_text_font(lv_label_6, font_cn, 0);
        lv_obj_add_style(lv_label_6, &style_step_text, 0);
        lv_obj_bind_style(lv_label_6, &style_step_text_on, 0, &subject_scale_step, 2);

        lv_obj_t * row_4 = row_create(surface_card_0_content, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_4, lv_pct(100));
        lv_obj_t * row_5 = row_create(row_4, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_5, 30);
        lv_obj_set_height(row_5, 30);
        lv_obj_add_style(row_5, &style_num, 0);
        lv_obj_bind_style(row_5, &style_num_on, 0, &subject_scale_step, 3);
        lv_obj_t * lv_label_7 = lv_label_create(row_5);
        lv_label_set_text(lv_label_7, "3");
        lv_obj_set_style_text_font(lv_label_7, font_h5, 0);
        lv_obj_add_style(lv_label_7, &style_num_text, 0);
        lv_obj_bind_style(lv_label_7, &style_num_text_on, 0, &subject_scale_step, 3);

        lv_obj_t * lv_label_8 = lv_label_create(row_4);
        lv_label_set_text(lv_label_8, "校准完成");
        lv_obj_set_style_text_font(lv_label_8, font_cn, 0);
        lv_obj_add_style(lv_label_8, &style_step_text, 0);
        lv_obj_bind_style(lv_label_8, &style_step_text_on, 0, &subject_scale_step, 3);
        } else {
        LV_LOG_WARN("`content` slot of `surface_card_0` doesn't exist");
        }

        lv_obj_t * column_3 = column_create(column_2, 0, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_3, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_3, &subject_scale_step1, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_9 = lv_label_create(column_3);
        lv_label_set_text(lv_label_9, "请清空秤盘");
        lv_obj_set_style_text_font(lv_label_9, font_cn_title, 0);

        lv_obj_t * row_6 = row_create(column_3, 0, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_t * decimal_value_0 = decimal_value_create(row_6, &subject_scale_weight_g, &subject_scale_weight_dg, 80);
        lv_obj_set_style_text_font(decimal_value_0, font_num_lg, 0);
        lv_obj_set_style_text_color(decimal_value_0, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_10 = lv_label_create(row_6);
        lv_label_set_text(lv_label_10, "g");
        lv_obj_set_style_text_font(lv_label_10, font_h4, 0);
        lv_obj_set_style_text_opa(lv_label_10, OPA_MUTED, 0);

        lv_obj_t * column_4 = column_create(column_2, 0, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_4, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_4, &subject_scale_step2, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_11 = lv_label_create(column_4);
        lv_label_set_text(lv_label_11, "请放置 100g 砝码");
        lv_obj_set_style_text_font(lv_label_11, font_cn_title, 0);

        lv_obj_t * row_7 = row_create(column_4, 0, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_t * decimal_value_1 = decimal_value_create(row_7, &subject_scale_weight_g, &subject_scale_weight_dg, 80);
        lv_obj_set_style_text_font(decimal_value_1, font_num_lg, 0);
        lv_obj_set_style_text_color(decimal_value_1, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_12 = lv_label_create(row_7);
        lv_label_set_text(lv_label_12, "g");
        lv_obj_set_style_text_font(lv_label_12, font_h4, 0);
        lv_obj_set_style_text_opa(lv_label_12, OPA_MUTED, 0);

        lv_obj_t * column_5 = column_create(column_2, 0, SPACE_SM, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_5, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_5, &subject_scale_step3, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_13 = lv_label_create(column_5);
        lv_label_set_text(lv_label_13, "校准完成");
        lv_obj_set_style_text_font(lv_label_13, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_13, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_14 = lv_label_create(column_5);
        lv_label_set_text(lv_label_14, "秤盘已就绪，可以开始制作");
        lv_obj_set_style_text_opa(lv_label_14, OPA_SUPPORTING, 0);
        lv_obj_set_style_text_font(lv_label_14, font_cn, 0);

        container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * container_1 = container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_width(container_1, lv_pct(100));
        lv_obj_bind_flag_if_eq(container_1, &subject_scale_step1, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * primary_button_0 = primary_button_create(container_1, "确认清空", CONTROL_H_XL);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step, LV_EVENT_CLICKED, 2);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step1, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step2, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step3, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_weight_g, LV_EVENT_CLICKED, 100);

        lv_obj_t * container_2 = container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_width(container_2, lv_pct(100));
        lv_obj_bind_flag_if_eq(container_2, &subject_scale_step2, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * primary_button_1 = primary_button_create(container_2, "确认砝码", CONTROL_H_XL);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step, LV_EVENT_CLICKED, 3);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step1, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step2, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step3, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_calibrated, LV_EVENT_CLICKED, 1);

        lv_obj_t * container_3 = container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_width(container_3, lv_pct(100));
        lv_obj_bind_flag_if_eq(container_3, &subject_scale_step3, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * secondary_button_0 = secondary_button_create(container_3, "重新校准", CONTROL_H_XL);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step1, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step2, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step3, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_weight_g, LV_EVENT_CLICKED, 0);

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

