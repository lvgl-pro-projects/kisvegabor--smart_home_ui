/**
 * @file home_screen_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "home_screen_gen.h"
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

lv_obj_t * home_screen_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    static bool style_inited = false;

    if (!style_inited) {

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_name_static(lv_obj_0, "home_screen_#");
    lv_obj_set_width(lv_obj_0, 800);
    lv_obj_set_height(lv_obj_0, 480);
    lv_obj_set_style_bg_color(lv_obj_0, COLOR_BG, 0);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 100 / 100), 0);
    lv_obj_set_style_pad_all(lv_obj_0, 0, 0);

    lv_obj_t * lv_tabview_0 = lv_tabview_create(lv_obj_0);
    lv_obj_set_width(lv_tabview_0, lv_pct(100));
    lv_obj_set_height(lv_tabview_0, lv_pct(100));
    lv_tabview_set_tab_bar_position(lv_tabview_0, LV_DIR_LEFT);
    lv_obj_set_style_bg_opa(lv_tabview_0, 0, 0);
    lv_obj_t * lv_tabview_tab_bar_0 = lv_tabview_get_tab_bar(lv_tabview_0);
    lv_obj_set_style_bg_opa(lv_tabview_tab_bar_0, 0, 0);
    lv_obj_set_style_text_color(lv_tabview_tab_bar_0, COLOR_WHITE, 0);
    lv_obj_set_width(lv_tabview_tab_bar_0, 150);
    lv_obj_t * lv_tabview_tab_0 = lv_tabview_add_tab(lv_tabview_0, "Holle");
    room_holle_create(lv_tabview_tab_0);
    
    lv_obj_t * lv_tabview_tab_1 = lv_tabview_add_tab(lv_tabview_0, "Kitchen");
    room_kitchen_create(lv_tabview_tab_1);
    
    lv_obj_t * lv_tabview_tab_2 = lv_tabview_add_tab(lv_tabview_0, "Bedroom");
    room_bedroom_create(lv_tabview_tab_2);
    
    lv_obj_t * lv_tabview_tab_3 = lv_tabview_add_tab(lv_tabview_0, "Room1");
    room_room1_create(lv_tabview_tab_3);
    
    lv_obj_t * lv_tabview_tab_4 = lv_tabview_add_tab(lv_tabview_0, "Room2");
    room_room2_create(lv_tabview_tab_4);
    
    lv_obj_t * lv_tabview_tab_5 = lv_tabview_add_tab(lv_tabview_0, "Room1");
    room_room1_create(lv_tabview_tab_5);
    
    lv_obj_t * lv_tabview_tab_6 = lv_tabview_add_tab(lv_tabview_0, "Room2");
    room_room2_create(lv_tabview_tab_6);
    
    lv_obj_t * lv_tabview_tab_7 = lv_tabview_add_tab(lv_tabview_0, "Room1");
    room_room1_create(lv_tabview_tab_7);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

