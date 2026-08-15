/**
 * @file icon_button_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "icon_button_gen.h"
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

lv_obj_t * icon_button_create(lv_obj_t * parent, const void * icon, int32_t size)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_icon_button;
    static lv_style_t style_pressed;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_icon_button);
        lv_style_init(&style_pressed);

        lv_style_set_bg_color(&style_icon_button, COLOR_CHIP);
        lv_style_set_bg_opa(&style_icon_button, (255 * 100 / 100));
        lv_style_set_radius(&style_icon_button, 18);
        lv_style_set_border_width(&style_icon_button, 1);
        lv_style_set_border_color(&style_icon_button, COLOR_TRACK);
        lv_style_set_border_opa(&style_icon_button, OPA_BORDER);
        lv_style_set_shadow_width(&style_icon_button, 0);
        lv_style_set_pad_all(&style_icon_button, 0);
        lv_style_set_flex_main_place(&style_icon_button, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_icon_button, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_icon_button, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_pressed, (255 * 100 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_button_0 = lv_button_create(parent);
        lv_obj_set_name_static(lv_button_0, "icon_button_#");
        lv_obj_set_width(lv_button_0, size);
        lv_obj_set_height(lv_button_0, size);
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);

        lv_obj_add_style(lv_button_0, &style_icon_button, 0);
        lv_obj_add_style(lv_button_0, &style_pressed, LV_STATE_PRESSED);
        lv_obj_t * lv_image_0 = lv_image_create(lv_button_0);
        lv_image_set_src(lv_image_0, icon);
        lv_obj_set_flag(lv_image_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_image_recolor(lv_image_0, COLOR_DARK_TEXT, 0);
        lv_obj_set_style_image_recolor_opa(lv_image_0, (255 * 100 / 100), 0);

        the_root = lv_button_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

