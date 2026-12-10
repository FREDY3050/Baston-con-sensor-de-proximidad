//==============================================================
//  Ejemplo de la libreria HC-SR04
//  Si hay algo a 50 cm o menos prende el LED rojo,
//  si no, prende el LED verde.
//==============================================================
#include <18F4550.h>
#fuses HS, CPUDIV1, NOWDT, NOPROTECT, NOLVP, NOPBADEN, MCLR, PUT
#use delay(clock=16000000)          // cristal externo de 16 MHz

#include "../../src/hcsr04.c"

#define LED_VERDE  PIN_D0
#define LED_ROJO   PIN_D1

void main()
{
   int16 distancia;

   hcsr04_init();
   output_low(LED_VERDE);
   output_low(LED_ROJO);

   while(TRUE)
   {
      distancia = hcsr04_medir_filtrado();

      if(distancia <= 50)            // obstaculo cerca
      {
         output_high(LED_ROJO);
         output_low(LED_VERDE);
      }
      else                           // camino libre o sin lectura
      {
         output_high(LED_VERDE);
         output_low(LED_ROJO);
      }

      delay_ms(100);
   }
}
