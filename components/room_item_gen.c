/**
 * @file room_item_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "room_item_gen.h"
#include "../smart_home_demo.h"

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

lv_obj_t * room_item_create(lv_obj_t * parent, const char * text)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_room_item;
    static lv_style_t style_room_item_checked;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_room_item);
        lv_style_set_bg_color(&style_room_item, COLOR_PANEL);
        lv_style_set_bg_opa(&style_room_item, (255 * 100 / 100));
        lv_style_set_radius(&style_room_item, 0);
        lv_style_set_border_width(&style_room_item, 0);
        lv_style_set_outline_width(&style_room_item, 0);
        lv_style_set_shadow_width(&style_room_item, 0);
        lv_style_set_pad_left(&style_room_item, 22);
        lv_style_set_text_color(&style_room_item, COLOR_WHITE);
        lv_style_set_text_font(&style_room_item, montserrat_18);

        lv_style_init(&style_room_item_checked);
        lv_style_set_bg_color(&style_room_item_checked, COLOR_ACCENT);
        lv_style_set_bg_opa(&style_room_item_checked, (255 * 100 / 100));

        style_inited = true;
    }

    lv_obj_t * lv_button_0 = lv_button_create(parent);
    lv_obj_set_name_static(lv_button_0, "room_item_#");
    lv_obj_set_width(lv_button_0, lv_pct(100));
    lv_obj_set_height(lv_button_0, 48);

    lv_obj_add_style(lv_button_0, &style_room_item, 0);
    lv_obj_add_style(lv_button_0, &style_room_item_checked, LV_STATE_CHECKED);
    lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
    lv_obj_set_align(lv_label_0, LV_ALIGN_LEFT_MID);
    lv_label_set_text(lv_label_0, text);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_button_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

