//==============================================================
//  leds.c - Funciones de la libreria de LEDs
//==============================================================
#ifndef LEDS_C
#define LEDS_C

#include "leds.h"

// Apaga los dos LEDs
void leds_init(void)
{
   output_low(LED_VERDE);
   output_low(LED_ROJO);
}

// Camino libre: verde encendido, rojo apagado
void leds_libre(void)
{
   output_high(LED_VERDE);
   output_low(LED_ROJO);
}

// Obstaculo cerca: rojo encendido, verde apagado
void leds_obstaculo(void)
{
   output_low(LED_VERDE);
   output_high(LED_ROJO);
}

// Prueba al encender: prende el rojo, luego el verde y los apaga
void leds_inicio(void)
{
   output_high(LED_ROJO);  delay_ms(200);
   output_low(LED_ROJO);
   output_high(LED_VERDE); delay_ms(200);
   output_low(LED_VERDE);
}

#endif
