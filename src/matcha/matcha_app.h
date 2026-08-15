/**
 * @file matcha_app.h
 */
#ifndef MATCHA_APP_H
#define MATCHA_APP_H

#ifdef __cplusplus
extern "C" {
#endif

#include "lvgl.h"

void matcha_app_init(void);
void lvgl_ui_project_init_hooks(void);

#ifdef __cplusplus
}
#endif

#endif
