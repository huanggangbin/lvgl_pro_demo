/**
 * @file info_row_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "info_row_gen.h"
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

lv_obj_t * info_row_create(lv_obj_t * parent, const char * label, const char * value)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * surface_card_0 = surface_card_create(parent, LV_FLEX_FLOW_COLUMN, SPACE_SM);
        lv_obj_set_name_static(surface_card_0, "info_row_#");

        lv_obj_t * surface_card_0_content = surface_card_get_content(surface_card_0);
        if (surface_card_0_content) {
        lv_obj_t * lv_label_0 = lv_label_create(surface_card_0_content);
        lv_label_set_text(lv_label_0, label);
        lv_obj_set_style_text_font(lv_label_0, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);

        lv_obj_t * lv_label_1 = lv_label_create(surface_card_0_content);
        lv_label_set_text(lv_label_1, value);
        lv_obj_set_style_text_font(lv_label_1, font_h5, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_DARK_TEXT, 0);
        } else {
        LV_LOG_WARN("`content` slot of `surface_card_0` doesn't exist");
        }

        the_root = surface_card_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

