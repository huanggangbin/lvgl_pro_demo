/**
 * @file modal_overlay_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "modal_overlay_gen.h"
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

lv_obj_t * modal_overlay_create(lv_obj_t * parent, lv_subject_t * visible_subject)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_scrim;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_scrim);

        lv_style_set_bg_color(&style_scrim, lv_color_hex(0x000000));
        lv_style_set_bg_opa(&style_scrim, OPA_SCRIM);
        lv_style_set_border_width(&style_scrim, 0);
        lv_style_set_pad_all(&style_scrim, 0);
        lv_style_set_flex_main_place(&style_scrim, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_scrim, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_scrim, LV_FLEX_ALIGN_CENTER);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(parent);
        lv_obj_set_name_static(lv_obj_0, "modal_overlay_#");
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_height(lv_obj_0, lv_pct(100));
        lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_FLOATING, true);
        lv_obj_set_align(lv_obj_0, LV_ALIGN_CENTER);
        lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
        lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_HIDDEN, true);

        lv_obj_add_style(lv_obj_0, &style_scrim, 0);
        lv_obj_bind_flag_if_eq(lv_obj_0, visible_subject, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_t * content = column_create(lv_obj_0, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name(content, "content");
        lv_obj_set_width(content, lv_pct(100));

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

lv_obj_t * modal_overlay_get_content(lv_obj_t *parent)
{
    return lv_obj_find_by_name(parent, "content");
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

