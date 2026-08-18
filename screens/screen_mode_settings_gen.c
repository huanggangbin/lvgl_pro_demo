/**
 * @file screen_mode_settings_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_mode_settings_gen.h"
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

lv_obj_t * screen_mode_settings_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_mode_settings == NULL) screen_mode_settings = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_mode_settings;
        lv_obj_set_name_static(screen_scaffold_0, "screen_mode_settings_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "模式设置", "screen_settings");

        mode_selector_create(screen_scaffold_0_content);

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        section_header_create(column_0, "配方参数", "");

        recipe_params_panel_create(column_0, 1, &subject_r1_water_g, &subject_r1_water_dg, &subject_r1_powder_g, &subject_r1_powder_dg, &subject_r1_temp);

        recipe_params_panel_create(column_0, 2, &subject_r2_water_g, &subject_r2_water_dg, &subject_r2_powder_g, &subject_r2_powder_dg, &subject_r2_temp);

        recipe_params_panel_create(column_0, 3, &subject_r3_water_g, &subject_r3_water_dg, &subject_r3_powder_g, &subject_r3_powder_dg, &subject_r3_temp);

        recipe_params_panel_create(column_0, 4, &subject_r4_water_g, &subject_r4_water_dg, &subject_r4_powder_g, &subject_r4_powder_dg, &subject_r4_temp);

        recipe_params_panel_create(column_0, 5, &subject_r5_water_g, &subject_r5_water_dg, &subject_r5_powder_g, &subject_r5_powder_dg, &subject_r5_temp);

        recipe_params_panel_create(column_0, 6, &subject_r6_water_g, &subject_r6_water_dg, &subject_r6_powder_g, &subject_r6_powder_dg, &subject_r6_temp);

        settings_card_create(column_0, "搅拌分段", "预分散、打泡、均质", icon_refresh, "screen_stir_settings");

        container_create(column_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        param_keypad_create(screen_scaffold_0_content);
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

