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


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, SPACE_LG, SPACE_MD, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "scale_calibration_panel_#");
        lv_obj_set_width(column_0, lv_pct(100));

        lv_obj_bind_flag_if_eq(column_0, &subject_show_calib_scale, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "秤盘校准");
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_bind_text(lv_label_1, &subject_calib_time, "上次校准：%s");
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_1, font_cn_sm, 0);

        lv_obj_t * row_0 = row_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * lv_label_2 = lv_label_create(row_0);
        lv_label_set_text(lv_label_2, "1 清空");
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);
        lv_obj_set_style_text_font(lv_label_2, font_cn_sm, 0);

        lv_obj_t * lv_label_3 = lv_label_create(row_0);
        lv_label_set_text(lv_label_3, "-");
        lv_obj_set_style_text_opa(lv_label_3, OPA_SUBTLE, 0);

        lv_obj_t * lv_label_4 = lv_label_create(row_0);
        lv_label_set_text(lv_label_4, "2 放砝码");
        lv_obj_set_style_text_opa(lv_label_4, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_4, font_cn_sm, 0);

        lv_obj_t * lv_label_5 = lv_label_create(row_0);
        lv_label_set_text(lv_label_5, "-");
        lv_obj_set_style_text_opa(lv_label_5, OPA_SUBTLE, 0);

        lv_obj_t * lv_label_6 = lv_label_create(row_0);
        lv_label_set_text(lv_label_6, "3 完成");
        lv_obj_set_style_text_opa(lv_label_6, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_6, font_cn_sm, 0);

        container_create(column_0, 8, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * column_1 = column_create(column_0, 0, SPACE_MD, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_1, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_1, &subject_scale_step1, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_7 = lv_label_create(column_1);
        lv_label_set_text(lv_label_7, "请清空秤盘");
        lv_obj_set_style_text_font(lv_label_7, font_cn_title, 0);

        lv_obj_t * lv_label_8 = lv_label_create(column_1);
        lv_label_bind_text(lv_label_8, &subject_scale_weight_x10, "当前重量：%d");
        lv_obj_set_style_text_color(lv_label_8, COLOR_ACCENT, 0);
        lv_obj_set_style_text_font(lv_label_8, font_cn, 0);

        lv_obj_t * primary_button_0 = primary_button_create(column_1, "确认清空", CONTROL_H_XL);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step, LV_EVENT_CLICKED, 2);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step1, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step2, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_step3, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_scale_weight_x10, LV_EVENT_CLICKED, 1000);

        lv_obj_t * column_2 = column_create(column_0, 0, SPACE_MD, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_2, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_2, &subject_scale_step2, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_9 = lv_label_create(column_2);
        lv_label_set_text(lv_label_9, "请放置 100g 砝码");
        lv_obj_set_style_text_font(lv_label_9, font_cn_title, 0);

        lv_obj_t * lv_label_10 = lv_label_create(column_2);
        lv_label_bind_text(lv_label_10, &subject_scale_weight_x10, "当前重量：%d");
        lv_obj_set_style_text_color(lv_label_10, COLOR_ACCENT, 0);
        lv_obj_set_style_text_font(lv_label_10, font_cn, 0);

        lv_obj_t * primary_button_1 = primary_button_create(column_2, "确认砝码", CONTROL_H_XL);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step, LV_EVENT_CLICKED, 3);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step1, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step2, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_step3, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(primary_button_1, &subject_scale_calibrated, LV_EVENT_CLICKED, 1);

        lv_obj_t * column_3 = column_create(column_0, 0, SPACE_MD, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_3, lv_pct(100));
        lv_obj_bind_flag_if_eq(column_3, &subject_scale_step3, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_11 = lv_label_create(column_3);
        lv_label_set_text(lv_label_11, "校准完成");
        lv_obj_set_style_text_font(lv_label_11, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_11, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_12 = lv_label_create(column_3);
        lv_label_set_text(lv_label_12, "秤盘已就绪，可以开始制作");
        lv_obj_set_style_text_opa(lv_label_12, OPA_SUPPORTING, 0);
        lv_obj_set_style_text_font(lv_label_12, font_cn, 0);

        lv_obj_t * secondary_button_0 = secondary_button_create(column_3, "重新校准", CONTROL_H_LG);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step1, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step2, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_step3, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_scale_weight_x10, LV_EVENT_CLICKED, 0);

        container_create(column_0, 8, 0, LV_FLEX_FLOW_COLUMN, 1);

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

