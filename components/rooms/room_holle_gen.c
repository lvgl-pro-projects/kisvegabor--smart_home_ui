/**
 * @file room_holle_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "room_holle_gen.h"
#include "../../smart_home_demo.h"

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

lv_obj_t * room_holle_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "room_holle_#");
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_left(lv_obj_0, 22, 0);
    lv_obj_set_style_pad_right(lv_obj_0, 22, 0);
    lv_obj_set_style_pad_top(lv_obj_0, 14, 0);
    lv_obj_set_style_pad_bottom(lv_obj_0, 14, 0);
    lv_obj_set_style_pad_row(lv_obj_0, 10, 0);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);

    lv_obj_t * section_0 = section_create(lv_obj_0, "Themperature", "18°C");
    lv_obj_t * temperature = lv_obj_find_by_name(section_0, "content");
    if (temperature) {
    lv_obj_t * lv_obj_1 = lv_obj_create(temperature);
    lv_obj_set_width(lv_obj_1, lv_pct(100));
    lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_1, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_1, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
    lv_obj_set_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_1, 18, 0);
    lv_obj_t * dimmer_0 = dimmer_create(lv_obj_1, "Thermostat", &subject_thermostat, "°C", 0, 40);
    lv_obj_set_flex_grow(dimmer_0, 1);
    
    lv_obj_t * dimmer_1 = dimmer_create(lv_obj_1, "Fan", &subject_fan, "", 0, 10);
    lv_obj_set_flex_grow(dimmer_1, 1);
    
    lv_obj_t * lv_obj_2 = lv_obj_create(temperature);
    lv_obj_set_width(lv_obj_2, lv_pct(100));
    lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_2, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_2, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
    lv_obj_set_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_2, 18, 0);
    lv_obj_t * lv_obj_3 = lv_obj_create(lv_obj_2);
    lv_obj_set_flex_grow(lv_obj_3, 1);
    lv_obj_set_height(lv_obj_3, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_3, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_row(lv_obj_3, 4, 0);
    lv_obj_set_style_bg_opa(lv_obj_3, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_3, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_3, 0, 0);
    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_3);
    lv_label_set_text(lv_label_0, "Mode");
    lv_obj_add_style(lv_label_0, &style_caption, 0);
    
    lv_obj_t * lv_obj_4 = lv_obj_create(lv_obj_3);
    lv_obj_set_width(lv_obj_4, LV_SIZE_CONTENT);
    lv_obj_set_height(lv_obj_4, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_4, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_4, 10, 0);
    lv_obj_set_style_bg_opa(lv_obj_4, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_4, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_4, 0, 0);
    icon_btn_create(lv_obj_4, img_power, 36, COLOR_ORANGE);
    
    icon_btn_create(lv_obj_4, img_sun, 36, COLOR_ORANGE);
    
    icon_btn_create(lv_obj_4, img_moon, 36, COLOR_ORANGE);
    
    lv_obj_t * lv_obj_5 = lv_obj_create(lv_obj_2);
    lv_obj_set_flex_grow(lv_obj_5, 1);
    lv_obj_set_height(lv_obj_5, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_5, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_5, 24, 0);
    lv_obj_set_style_bg_opa(lv_obj_5, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_5, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_5, 0, 0);
    labeled_icon_create(lv_obj_5, "Heating", img_sun, COLOR_ORANGE, false);
    
    labeled_icon_create(lv_obj_5, "Frost", img_snowflake, COLOR_ACCENT, false);
    
    }
    
    lv_obj_t * section_1 = section_create(lv_obj_0, "Lights", "");
    lv_obj_t * lights = lv_obj_find_by_name(section_1, "content");
    if (lights) {
    lv_obj_t * lv_obj_6 = lv_obj_create(lights);
    lv_obj_set_width(lv_obj_6, lv_pct(100));
    lv_obj_set_height(lv_obj_6, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_6, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_6, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_6, 0, 0);
    lv_obj_set_flex_flow(lv_obj_6, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_6, 18, 0);
    lv_obj_t * dimmer_2 = dimmer_create(lv_obj_6, "Dimmer 1", &subject_dimmer1, "%", 0, 100);
    lv_obj_set_flex_grow(dimmer_2, 1);
    
    lv_obj_t * dimmer_3 = dimmer_create(lv_obj_6, "Dimmer 2", &subject_dimmer2, "%", 0, 100);
    lv_obj_set_flex_grow(dimmer_3, 1);
    
    lv_obj_t * lv_obj_7 = lv_obj_create(lights);
    lv_obj_set_width(lv_obj_7, lv_pct(100));
    lv_obj_set_height(lv_obj_7, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_7, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_7, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_7, 0, 0);
    lv_obj_set_flex_flow(lv_obj_7, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_7, 16, 0);
    lamp_cell_create(lv_obj_7, "Lamp 1", 0);
    
    lamp_cell_create(lv_obj_7, "Lamp 2", 1);
    
    lamp_cell_create(lv_obj_7, "Lamp 3", 2);
    
    lamp_cell_create(lv_obj_7, "Lamp 3", 3);
    
    }
    
    lv_obj_t * section_2 = section_create(lv_obj_0, "Jalousie", "");
    lv_obj_t * jalousie = lv_obj_find_by_name(section_2, "content");
    if (jalousie) {
    lv_obj_t * lv_obj_8 = lv_obj_create(jalousie);
    lv_obj_set_width(lv_obj_8, lv_pct(100));
    lv_obj_set_height(lv_obj_8, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_8, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_8, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_8, 0, 0);
    lv_obj_set_flex_flow(lv_obj_8, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_8, 40, 0);
    window_control_create(lv_obj_8, "Window 1");
    
    window_control_create(lv_obj_8, "Window 2");
    
    }
    
    lv_obj_t * section_3 = section_create(lv_obj_0, "Wall Socket", "");
    lv_obj_t * wall_socket = lv_obj_find_by_name(section_3, "content");
    if (wall_socket) {
    lv_obj_t * lv_obj_9 = lv_obj_create(wall_socket);
    lv_obj_set_width(lv_obj_9, lv_pct(100));
    lv_obj_set_height(lv_obj_9, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_9, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_9, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_9, 0, 0);
    lv_obj_set_flex_flow(lv_obj_9, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_9, 16, 0);
    labeled_icon_create(lv_obj_9, "Socket 1", img_power, COLOR_PURPLE, true);
    
    labeled_icon_create(lv_obj_9, "Socket 2", img_power, COLOR_PURPLE, true);
    
    labeled_icon_create(lv_obj_9, "Socket 3", img_power, COLOR_PURPLE, true);
    
    labeled_icon_create(lv_obj_9, "Socket 3", img_power, COLOR_PURPLE, true);
    
    }

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

