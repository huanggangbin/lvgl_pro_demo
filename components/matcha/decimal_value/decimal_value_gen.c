/**
 * @file decimal_value_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "decimal_value_gen.h"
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

lv_obj_t * decimal_value_create(lv_obj_t * parent, lv_subject_t * whole, lv_subject_t * frac, int32_t whole_width)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(row_0, "decimal_value_#");
        lv_obj_set_flag(row_0, LV_OBJ_FLAG_CLICKABLE, false);

        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_bind_text(lv_label_0, whole, "%d");
        lv_obj_set_width(lv_label_0, whole_width);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_RIGHT, 0);
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);

        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, ".");
        lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_CLICKABLE, false);

        lv_obj_t * lv_label_2 = lv_label_create(row_0);
        lv_label_bind_text(lv_label_2, frac, "%d");
        lv_obj_set_flag(lv_label_2, LV_OBJ_FLAG_CLICKABLE, false);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

