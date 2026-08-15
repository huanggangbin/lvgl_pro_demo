/**
 * @file stir_row_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "stir_row_gen.h"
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

lv_obj_t * stir_row_create(lv_obj_t * parent, const char * stage, const char * duration, const char * speed)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "stir_row_#");
        lv_obj_set_width(row_0, lv_pct(100));

        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_set_text(lv_label_0, stage);
        lv_obj_set_width(lv_label_0, 72);
        lv_obj_set_style_text_font(lv_label_0, font_cn_sm, 0);

        lv_obj_t * container_0 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        value_button_create(container_0, duration, "", 48);

        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        value_button_create(container_1, speed, "", 48);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

