/**
 * @file calibration_tabs_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "calibration_tabs_gen.h"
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

lv_obj_t * calibration_tabs_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, SPACE_LG, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(row_0, "calibration_tabs_#");
        lv_obj_set_width(row_0, lv_pct(100));

        lv_obj_t * container_0 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * secondary_button_0 = secondary_button_create(container_0, "出水", CONTROL_H_MD);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_calib_tab, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_show_calib_water, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_show_calib_powder, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_0, &subject_show_calib_scale, LV_EVENT_CLICKED, 0);

        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * secondary_button_1 = secondary_button_create(container_1, "出粉", CONTROL_H_MD);
        lv_obj_add_subject_set_int_event(secondary_button_1, &subject_calib_tab, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_1, &subject_show_calib_water, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_1, &subject_show_calib_powder, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(secondary_button_1, &subject_show_calib_scale, LV_EVENT_CLICKED, 0);

        lv_obj_t * container_2 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * secondary_button_2 = secondary_button_create(container_2, "秤盘", CONTROL_H_MD);
        lv_obj_add_subject_set_int_event(secondary_button_2, &subject_calib_tab, LV_EVENT_CLICKED, 2);
        lv_obj_add_subject_set_int_event(secondary_button_2, &subject_show_calib_water, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_2, &subject_show_calib_powder, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(secondary_button_2, &subject_show_calib_scale, LV_EVENT_CLICKED, 1);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

