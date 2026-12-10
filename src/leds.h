//==============================================================
//  leds.h - Libreria de los LEDs indicadores
//  Proyecto: Baston con sensor de proximidad (PIC18F4550, CCS C)
//
//  LED verde = camino libre
//  LED rojo  = hay un obstaculo cerca
//
//  Los pines se pueden cambiar definiendo LED_VERDE y LED_ROJO
//  antes de incluir esta libreria.
//==============================================================
#ifndef LEDS_H
#define LEDS_H

#ifndef LED_VERDE
   #define LED_VERDE  PIN_D0        // pin 19
#endif
#ifndef LED_ROJO
   #define LED_ROJO   PIN_D1        // pin 20
#endif

void leds_init(void);          // los dos apagados
void leds_libre(void);         // verde encendido, rojo apagado
void leds_obstaculo(void);     // rojo encendido, verde apagado
void leds_inicio(void);        // parpadeo de prueba al encender

#endif
