/**
 * @file screen_scaffold_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_scaffold_gen.h"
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

lv_obj_t * screen_scaffold_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * base_box_0 = base_box_create(parent);
        lv_obj_set_name_static(base_box_0, "screen_scaffold_#");
        lv_obj_set_width(base_box_0, lv_pct(100));
        lv_obj_set_height(base_box_0, lv_pct(100));
        lv_obj_set_flex_flow(base_box_0, LV_FLEX_FLOW_COLUMN);

        lv_obj_add_style(base_box_0, &style_matcha_screen, 0);
        lv_obj_add_style(base_box_0, &style_scrollbar, LV_PART_SCROLLBAR);
        lv_obj_t * content = container_create(base_box_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_name(content, "content");
        lv_obj_set_width(content, lv_pct(100));

        the_root = base_box_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

lv_obj_t * screen_scaffold_get_content(lv_obj_t *parent)
{
    return lv_obj_find_by_name(parent, "content");
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

