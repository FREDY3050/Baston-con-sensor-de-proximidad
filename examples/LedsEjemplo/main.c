//==============================================================
//  Ejemplo de la libreria de LEDs
//  Hace la prueba de encendido y despues alterna
//  "camino libre" (verde) y "obstaculo" (rojo) cada segundo.
//==============================================================
#include <18F4550.h>
#fuses HS, CPUDIV1, NOWDT, NOPROTECT, NOLVP, NOPBADEN, MCLR, PUT
#use delay(clock=16000000)          // cristal externo de 16 MHz

#include "../../src/leds.c"

void main()
{
   leds_init();
   leds_inicio();

   while(TRUE)
   {
      leds_libre();
      delay_ms(1000);

      leds_obstaculo();
      delay_ms(1000);
   }
}
