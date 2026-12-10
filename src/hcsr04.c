//==============================================================
//  hcsr04.c - Funciones de la libreria del sensor HC-SR04
//  Autor: Giovany Landeros Sanchez
//==============================================================
#ifndef HCSR04_C
#define HCSR04_C

#include "hcsr04.h"

// Prepara el sensor: TRIG en bajo, ECHO como entrada y
// Timer1 contando 1 us por cuenta (16 MHz / 4 / 4).
void hcsr04_init(void)
{
   output_low(HCSR04_TRIG);
   output_float(HCSR04_ECHO);
   setup_timer_1(T1_INTERNAL | T1_DIV_BY_4);
}

// Hace una medicion y regresa la distancia en cm.
// distancia (cm) = tiempo del eco (us) / 58
// Si no hay eco regresa HCSR04_SIN_LECTURA.
int16 hcsr04_medir(void)
{
   int16 t;

   // 1) Esperar a que termine el eco de la medicion anterior
   set_timer1(0);
   while(input(HCSR04_ECHO))
   {
      if(get_timer1() > HCSR04_TIMEOUT_US) return HCSR04_SIN_LECTURA;
   }

   // 2) Pulso de disparo de 10 us
   output_high(HCSR04_TRIG);
   delay_us(10);
   output_low(HCSR04_TRIG);

   // 3) Esperar a que ECHO suba
   set_timer1(0);
   while(!input(HCSR04_ECHO))
   {
      if(get_timer1() > HCSR04_TIMEOUT_US) return HCSR04_SIN_LECTURA;
   }

   // 4) Medir cuanto tiempo ECHO se queda en alto
   set_timer1(0);
   while(input(HCSR04_ECHO))
   {
      if(get_timer1() > HCSR04_TIMEOUT_US) return HCSR04_SIN_LECTURA;
   }
   t = get_timer1();

   // 5) Convertir a cm; menos de 2 cm es ruido y se descarta
   t = t / 58;
   if(t < HCSR04_MIN_CM) return HCSR04_SIN_LECTURA;
   return t;
}

// Toma 3 lecturas y regresa la de en medio (mediana).
// Asi una lectura falsa no provoca una alarma.
int16 hcsr04_medir_filtrado(void)
{
   int16 a, b, c, tmp;

   a = hcsr04_medir();  delay_ms(HCSR04_PAUSA_MS);
   b = hcsr04_medir();  delay_ms(HCSR04_PAUSA_MS);
   c = hcsr04_medir();

   // Ordenar de menor a mayor: a <= b <= c
   if(a > b) { tmp = a; a = b; b = tmp; }
   if(b > c) { tmp = b; b = c; c = tmp; }
   if(a > b) { tmp = a; a = b; b = tmp; }

   return b;
}

#endif
