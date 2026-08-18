/**
 * @file screen_stir_settings_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_stir_settings_gen.h"
#include "../lvgl_ui_project.h"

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

lv_obj_t * screen_stir_settings_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_stir_settings == NULL) screen_stir_settings = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_stir_settings;
        lv_obj_set_name_static(screen_scaffold_0, "screen_stir_settings_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "搅拌分段", "screen_mode_settings");

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        recipe_stir_panel_create(column_0, 1, &subject_r1_s1_t, &subject_r1_s1_s, &subject_r1_s2_t, &subject_r1_s2_s, &subject_r1_s3_t, &subject_r1_s3_s);

        recipe_stir_panel_create(column_0, 2, &subject_r2_s1_t, &subject_r2_s1_s, &subject_r2_s2_t, &subject_r2_s2_s, &subject_r2_s3_t, &subject_r2_s3_s);

        recipe_stir_panel_create(column_0, 3, &subject_r3_s1_t, &subject_r3_s1_s, &subject_r3_s2_t, &subject_r3_s2_s, &subject_r3_s3_t, &subject_r3_s3_s);

        recipe_stir_panel_create(column_0, 4, &subject_r4_s1_t, &subject_r4_s1_s, &subject_r4_s2_t, &subject_r4_s2_s, &subject_r4_s3_t, &subject_r4_s3_s);

        recipe_stir_panel_create(column_0, 5, &subject_r5_s1_t, &subject_r5_s1_s, &subject_r5_s2_t, &subject_r5_s2_s, &subject_r5_s3_t, &subject_r5_s3_s);

        recipe_stir_panel_create(column_0, 6, &subject_r6_s1_t, &subject_r6_s1_s, &subject_r6_s2_t, &subject_r6_s2_s, &subject_r6_s3_t, &subject_r6_s3_s);

        container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        } else {
        LV_LOG_WARN("`content` slot of `screen_scaffold_0` doesn't exist");
        }

        the_root = screen_scaffold_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

