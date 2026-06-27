#ifndef __LED_7
#define __LED_7

#include "stm32f4xx_hal.h"

typedef struct
{
	GPIO_Typedef *port;
	uint16_t pin;
}LED7_GPIO_t;

typedef enum
{
	LED_ANODE,
	LED_CATHODE,
}LED7_Type_t;

typedef struct
{
	LED7_GPIO_t seg[7];
	LED7_Type_t type;
}LED7_Handle_t;

void LED7_Init(LED7_Handle_t *hLED,
		LED7_GPIO_t_seg_a,
		LED7_GPIO_t_seg_b,
		LED7_GPIO_t_seg_c,
		LED7_GPIO_t_seg_d,
		LED7_GPIO_t_seg_e,
		LED7_GPIO_t_seg_f,
		LED7_GPIO_t_seg_g,
		LED7_Type_t type);

void LED7_Display(LED7_Handle_t *hLED, uint8_t num);


#endif
