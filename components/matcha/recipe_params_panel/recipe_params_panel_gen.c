/**
 * @file recipe_params_panel_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "recipe_params_panel_gen.h"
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

lv_obj_t * recipe_params_panel_create(lv_obj_t * parent, int32_t mode, lv_subject_t * water_g, lv_subject_t * water_dg, lv_subject_t * powder_g, lv_subject_t * powder_dg, lv_subject_t * temp)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, 0, SPACE_LG, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "recipe_params_panel_#");
        lv_obj_set_width(column_0, lv_pct(100));

        lv_obj_bind_flag_if_not_eq(column_0, &subject_edit_mode, LV_OBJ_FLAG_HIDDEN, mode);
        decimal_stepper_create(column_0, "水量", "g", water_g, water_dg, 10, 160, 1);

        decimal_stepper_create(column_0, "粉量", "g", powder_g, powder_dg, 0, 16, 2);

        int_stepper_create(column_0, "水温", "°C", temp, 1, -1, 20, 80, 3);

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

