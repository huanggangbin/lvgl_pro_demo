/**
 * @file accent_card_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "accent_card_gen.h"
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

lv_obj_t * accent_card_create(lv_obj_t * parent, lv_flex_flow_t flow, int32_t gap)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_accent_surface;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_accent_surface);

        lv_style_set_width(&style_accent_surface, lv_pct(100));
        lv_style_set_bg_color(&style_accent_surface, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_accent_surface, (255 * 100 / 100));
        lv_style_set_radius(&style_accent_surface, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_accent_surface, 1);
        lv_style_set_border_color(&style_accent_surface, COLOR_ACCENT);
        lv_style_set_border_opa(&style_accent_surface, (255 * 25 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * container_0 = container_create(parent, SPACE_LG, 0, flow, 0);
        lv_obj_set_name_static(container_0, "accent_card_#");
        lv_obj_set_width(container_0, lv_pct(100));

        lv_obj_add_style(container_0, &style_accent_surface, 0);
        lv_obj_t * content = container_create(container_0, 0, gap, flow, 0);
        lv_obj_set_name(content, "content");
        lv_obj_set_width(content, lv_pct(100));

        the_root = container_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

lv_obj_t * accent_card_get_content(lv_obj_t *parent)
{
    return lv_obj_find_by_name(parent, "content");
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

