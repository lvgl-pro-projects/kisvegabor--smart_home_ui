/**
 * @file smart_home_demo_gen.h
 */

#ifndef SMART_HOME_DEMO_GEN_H
#define SMART_HOME_DEMO_GEN_H

#ifndef UI_SUBJECT_STRING_LENGTH
#define UI_SUBJECT_STRING_LENGTH 256
#endif

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
    #include "lvgl_private.h"
#else
    #include "lvgl/lvgl.h"
    #include "lvgl/lvgl_private.h"
#endif

#ifdef LV_USE_XML
    #include "lv_xml/lv_xml.h"
#endif



/*********************
 *      DEFINES
 *********************/

#define COLOR_BG lv_color_hex(0x2d313e)

#define COLOR_PANEL lv_color_hex(0x232631)

#define COLOR_BTN lv_color_hex(0x383c49)

#define COLOR_TRACK lv_color_hex(0x575c6c)

#define COLOR_ACCENT lv_color_hex(0x0f86d7)

#define COLOR_ORANGE lv_color_hex(0xed7d31)

#define COLOR_TEAL lv_color_hex(0x1fa6a6)

#define COLOR_PURPLE lv_color_hex(0x6e45a8)

#define COLOR_RED lv_color_hex(0xe74c3c)

#define COLOR_MUTED lv_color_hex(0xa6acbf)

#define COLOR_WHITE lv_color_hex(0xffffff)

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL VARIABLES
 **********************/

/*-------------------
 * Permanent screens
 *------------------*/

/*----------------
 * Global styles
 *----------------*/

extern lv_style_t style_caption;

/*----------------
 * Fonts
 *----------------*/

extern lv_font_t * montserrat_12;

extern lv_font_t * montserrat_14;

extern lv_font_t * montserrat_18;

extern lv_font_t * montserrat_22;

/*----------------
 * Images
 *----------------*/

extern const void * img_back;
extern const void * img_chevron_down;
extern const void * img_chevron_up;
extern const void * img_arrow_up;
extern const void * img_arrow_down;
extern const void * img_power;
extern const void * img_sun;
extern const void * img_moon;
extern const void * img_snowflake;
extern const void * img_lightbulb;

/*----------------
 * Subjects
 *----------------*/

extern lv_subject_t subject_thermostat;
extern lv_subject_t subject_fan;
extern lv_subject_t subject_dimmer1;
extern lv_subject_t subject_dimmer2;
extern lv_subject_t subject_lamp;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/*----------------
 * Event Callbacks
 *----------------*/

/**
 * Initialize the component library
 */

void smart_home_demo_init_gen(const char * asset_path);

/**********************
 *      MACROS
 **********************/

/**********************
 *   POST INCLUDES
 **********************/

/*Include all the widgets, components and screens of this library*/
#include "components/dimmer_gen.h"
#include "components/icon_btn_gen.h"
#include "components/labeled_icon_gen.h"
#include "components/lamp_cell_gen.h"
#include "components/room_item_gen.h"
#include "components/rooms/room_bedroom_gen.h"
#include "components/rooms/room_holle_gen.h"
#include "components/rooms/room_kitchen_gen.h"
#include "components/rooms/room_room1_gen.h"
#include "components/rooms/room_room2_gen.h"
#include "components/section_gen.h"
#include "components/window_control_gen.h"
#include "screens/home_screen_gen.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*SMART_HOME_DEMO_GEN_H*/