/**
 * @file screen_calibration_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_calibration_gen.h"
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

lv_obj_t * screen_calibration_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_calibration == NULL) screen_calibration = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_calibration;
        lv_obj_set_name_static(screen_scaffold_0, "screen_calibration_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "校准设置", "screen_settings");

        calibration_tabs_create(screen_scaffold_0_content);

        calibration_run_panel_create(screen_scaffold_0_content, "出水校准", "将校准容器放到出茶口下方，再开始校准", &subject_show_calib_water, &subject_calib_water_step);

        calibration_run_panel_create(screen_scaffold_0_content, "出粉校准", "将校准容器放到出粉口下方，再开始校准", &subject_show_calib_powder, &subject_calib_powder_step);

        scale_calibration_panel_create(screen_scaffold_0_content);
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

