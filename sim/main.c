/**
 * @file main.c
 *
 * PC simulator entry point for a UI exported from LVGL Pro.
 */

#ifdef LVGL_PRO_SIMULATOR_BUILD

#include "lvgl.h"
#include "hal.h"
#include UI_HEADER

void matcha_app_init(void);
void lvgl_ui_project_init_hooks(void);
lv_obj_t * screen_home_create(void);

int main(void)
{
    lv_init();

    lv_lock();

    hal_init(UI_WIDTH, UI_HEIGHT);
    UI_INIT("A:");

    lvgl_ui_project_init_hooks();
    lv_screen_load(screen_home_create());

    lv_unlock();

    while(1) {
        uint32_t idle_ms = lv_timer_handler();
        if(idle_ms == LV_NO_TIMER_READY) idle_ms = LV_DEF_REFR_PERIOD;
        lv_sleep_ms(idle_ms);
    }

    return 0;
}

#endif /*LVGL_PRO_SIMULATOR_BUILD*/
