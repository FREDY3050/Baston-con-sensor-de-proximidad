#include <xc.h>
#include "buzzer.h"

// Configuracion del buzzer en RC2 (Pin 17)
#define BUZZER_TRIS TRISCbits.TRISC2
#define BUZZER_PIN LATCbits.LATC2

// Inicializar el buzzer
void Buzzer_Init(void)
{
    BUZZER_PIN = 0;
    BUZZER_TRIS = 0;
}

// Encender el buzzer
void Buzzer_On(void)
{
    BUZZER_PIN = 1;
}

// Apagar el buzzer
void Buzzer_Off(void)
{
    BUZZER_PIN = 0;
}
