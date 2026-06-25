/**
 * @file main.c
 *
 */

/*********************
 *      INCLUDES
 *********************/

#ifndef _DEFAULT_SOURCE
  #define _DEFAULT_SOURCE /* needed for usleep() */
#endif

#include <stdlib.h>
#include <stdio.h>
#ifdef _MSC_VER
  #include <Windows.h>
#else
  #include <unistd.h>
  #include <pthread.h>
#endif
#include "lvgl/lvgl.h"

#include <SDL.h>

#include "hal/hal.h" 


/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/
 static lv_obj_t *hr_label;  
  lv_obj_t *hr_panel; 
 static int hr_level =72; 
 static bool show_value=false;  
 static lv_obj_t *status_label;  
 static   lv_obj_t *speed_arc; 
 static lv_obj_t *speed_label;
 static int speed =0;  
 lv_obj_t *lbl0; 
static char buf[20];  
/**********************
 *      MACROS
 **********************/

/**********************)
 *   GLOBAL FUNCTIONS
 **********************/

#if LV_USE_OS != LV_OS_FREERTOS
  
static void hr_timer(lv_timer_t * timer)  
{   
   
//     speed += 10;  
//   if(speed>180) 
//   { 
//     speed=0;
//   }

//  if (speed <=60) 
//   {
//    lv_obj_set_style_text_color(speed_label,lv_palette_main(LV_PALETTE_GREEN),0); 
//   }  
//   else 
//   { 
//      lv_obj_set_style_text_color(speed_label,lv_palette_main(LV_PALETTE_RED),0);
//   }



//     sprintf(buf, "%d KM/H", speed);  
    
//     lv_arc_set_value(speed_arc,speed);   
//     //  lv_label_set_text(lbl0,buf);    


speed += 10;

if(speed > 180)
{
    speed = 0; 
    
} 
if(speed<51) 
{  
     lv_obj_set_style_text_color(speed_label,lv_palette_main(LV_PALETTE_GREEN),0); 

}
else if(speed <80) 
{  
    lv_obj_set_style_text_color(speed_label,lv_palette_main(LV_PALETTE_BROWN),0); 

 
}
 else  
 {   
  lv_obj_set_style_text_color(speed_label,lv_palette_main(LV_PALETTE_RED),0); 

 }
char buf[20];

sprintf(buf,"%d KM/H",speed);

lv_label_set_text(speed_label,buf);
lv_arc_set_value(speed_arc,speed); 
// lv_label_set_text(lbl0, buf);
   } 





int main(int argc, char **argv)
{
  (void)argc; /*Unused*/
  (void)argv; /*Unused*/

  /*Initialize LVGL*/
  lv_init();

  /*Initialize the HAL (display, input devices, tick) for LVGL*/
  sdl_hal_init(320, 480);


/*arc desing begin*/
// lbl0 = lv_label_create(lv_screen_active()); 
// lv_label_set_text(lbl0,"10");
// lv_obj_align(lbl0,LV_ALIGN_LEFT,-1,5);  
// lv_obj_t *lb20=lv_label_create(lv_screen_active());  
// lv_label_set_text(lb20,"20");
// lv_obj_align(lbl0,LV_ALIGN_LEFT,-1, 6);   

// lv_obj_t *lb30=lv_label_create(lv_screen_active());  
// lv_label_set_text(lb30,"30");
// lv_obj_align(lbl0,LV_ALIGN_LEFT,-1, 7);  





  lv_obj_t *label = lv_label_create(lv_screen_active());

  lv_label_set_text(label, "Arc_Design_system");
     lv_obj_set_style_text_font(label,&lv_font_montserrat_20,0);
      lv_obj_align(label,LV_ALIGN_TOP_MID,0,20); 
      lv_obj_set_style_text_color(label,lv_palette_main(LV_PALETTE_INDIGO), 0);    



 /* arc_speed_desing_system*/
   speed_arc =lv_arc_create(lv_screen_active());   
lv_obj_set_size(speed_arc,220,220);  
lv_obj_align(speed_arc,LV_ALIGN_CENTER,0,0); 
 lv_obj_set_style_bg_color(speed_arc,lv_palette_main(LV_PALETTE_RED),0);
lv_arc_set_range(speed_arc,0,180); 
lv_arc_set_value(speed_arc,0);  
/*speed arc  end */
  

/*speed  lable  start*/
  speed_label = lv_label_create(lv_screen_active());
  lv_label_set_text(speed_label,"0 KM/H");

   lv_obj_align(speed_label,LV_ALIGN_CENTER,0,0); 
   /*speed lable end*/

/* arc timmer start */  

            lv_timer_create(hr_timer,1000,NULL); 
            /*arc timmer end  */
  

    
  while(1) 
  {
    /* Periodically call the lv_task handler.
     * It could be done in a timer interrupt or an OS task too.*/ 
   
    uint32_t sleep_time_ms = lv_timer_handler();
    if(sleep_time_ms == LV_NO_TIMER_READY){
	   sleep_time_ms =  LV_DEF_REFR_PERIOD;
       }
#ifdef _MSC_VER
    Sleep(sleep_time_ms);
#else
    usleep(sleep_time_ms * 1000);
#endif
  }

  return 0;
}


#endif

/**********************
 *   STATIC FUNCTIONS
 **********************/

