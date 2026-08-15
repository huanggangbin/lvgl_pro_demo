/**
 * @file calibration_run_panel_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "calibration_run_panel_gen.h"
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

lv_obj_t * calibration_run_panel_create(lv_obj_t * parent, const char * title, const char * instruction, lv_subject_t * visible_subject)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "calibration_run_panel_#");
        lv_obj_set_width(column_0, lv_pct(100));

        lv_obj_bind_flag_if_eq(column_0, visible_subject, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, title);
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_bind_text(lv_label_1, &subject_calib_time, "上次校准：%s");
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_1, font_cn_sm, 0);

        container_create(column_0, 8, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_2 = lv_label_create(column_0);
        lv_label_set_text(lv_label_2, instruction);
        lv_obj_set_width(lv_label_2, lv_pct(100));
        lv_obj_set_style_text_align(lv_label_2, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_font(lv_label_2, font_cn, 0);

        container_create(column_0, 8, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * primary_button_0 = primary_button_create(column_0, "开始校准", CONTROL_H_XL);
        lv_obj_add_subject_set_string_event(primary_button_0, &subject_calib_time, LV_EVENT_CLICKED, "just now");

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

