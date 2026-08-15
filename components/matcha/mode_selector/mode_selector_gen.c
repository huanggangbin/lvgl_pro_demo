/**
 * @file mode_selector_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "mode_selector_gen.h"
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

lv_obj_t * mode_selector_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, SPACE_LG, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "mode_selector_#");
        lv_obj_set_width(column_0, lv_pct(100));

        lv_obj_t * row_0 = row_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * container_0 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        nav_chip_create(container_0, "配方 1", 1);

        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        nav_chip_create(container_1, "配方 2", 2);

        lv_obj_t * container_2 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        nav_chip_create(container_2, "配方 3", 3);

        lv_obj_t * row_1 = row_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_1, lv_pct(100));
        lv_obj_t * container_3 = container_create(row_1, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        nav_chip_create(container_3, "配方 4", 4);

        lv_obj_t * container_4 = container_create(row_1, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        nav_chip_create(container_4, "配方 5", 5);

        lv_obj_t * container_5 = container_create(row_1, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        nav_chip_create(container_5, "配方 6", 6);

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

