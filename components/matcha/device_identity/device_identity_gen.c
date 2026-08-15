/**
 * @file device_identity_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "device_identity_gen.h"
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

lv_obj_t * device_identity_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * accent_card_0 = accent_card_create(parent, LV_FLEX_FLOW_COLUMN, SPACE_SM);
        lv_obj_set_name_static(accent_card_0, "device_identity_#");

        lv_obj_t * accent_card_0_content = accent_card_get_content(accent_card_0);
        if (accent_card_0_content) {
        lv_obj_t * lv_label_0 = lv_label_create(accent_card_0_content);
        lv_label_set_text(lv_label_0, "CHAGEE");
        lv_obj_set_style_text_font(lv_label_0, font_h4, 0);

        lv_obj_t * lv_label_1 = lv_label_create(accent_card_0_content);
        lv_label_set_text(lv_label_1, "抹茶制作设备");
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);

        lv_obj_t * lv_label_2 = lv_label_create(accent_card_0_content);
        lv_label_set_text(lv_label_2, "门店设备信息");
        lv_obj_set_style_text_font(lv_label_2, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_2, OPA_MUTED, 0);
        } else {
        LV_LOG_WARN("`content` slot of `accent_card_0` doesn't exist");
        }

        the_root = accent_card_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

