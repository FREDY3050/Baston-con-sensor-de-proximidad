//==============================================================
//  hcsr04.h - Libreria del sensor ultrasonico HC-SR04
//  Proyecto: Baston con sensor de proximidad (PIC18F4550, CCS C)
//  Autor: Giovany Landeros Sanchez
//
//  IMPORTANTE: mide bien solo con el PIC a 16 MHz (cristal externo,
//  #use delay(clock=16000000)). Usa el Timer1 a 1 us por cuenta.
//  Con otra frecuencia la distancia sale mal.
//
//  Los pines se pueden cambiar definiendo HCSR04_TRIG y
//  HCSR04_ECHO antes de incluir esta libreria.
//==============================================================
#ifndef HCSR04_H
#define HCSR04_H

#ifndef HCSR04_TRIG
   #define HCSR04_TRIG  PIN_C0      // pin 15: TRIG del sensor
#endif
#ifndef HCSR04_ECHO
   #define HCSR04_ECHO  PIN_C1      // pin 16: ECHO del sensor
#endif

#define HCSR04_SIN_LECTURA  0xFFFF   // no hubo eco (nada en rango)
#define HCSR04_TIMEOUT_US   25000    // ~4.3 m, limite del sensor
#define HCSR04_MIN_CM       2        // menos de esto se toma como ruido
#define HCSR04_PAUSA_MS     20       // espera entre lecturas

void  hcsr04_init(void);             // configura pines y Timer1
int16 hcsr04_medir(void);            // una lectura, en cm
int16 hcsr04_medir_filtrado(void);   // mediana de 3 lecturas, en cm

#endif
