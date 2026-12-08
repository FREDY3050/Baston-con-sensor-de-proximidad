
#ifndef HCSR04_H
#define HCSR04_H

#ifndef HCSR04_TRIG
   #define HCSR04_TRIG  PIN_C0
#endif
#ifndef HCSR04_ECHO
   #define HCSR04_ECHO  PIN_C1
#endif

#define HCSR04_SIN_LECTURA  0xFFFF   // no hubo eco (nada en rango)
#define HCSR04_TIMEOUT_US   25000    // ~4.3 m, limite del sensor
#define HCSR04_MIN_CM       2        // menos de esto se toma como ruido
#define HCSR04_PAUSA_MS     20       // espera entre lecturas (eco se apaga)

void  hcsr04_init(void);             
int16 hcsr04_medir(void);           
int16 hcsr04_medir_filtrado(void);   

#endif
