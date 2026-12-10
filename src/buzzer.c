#include "buzzer.h"

#define BUZZER_PIN PIN_C2

// Inicializar el buzzer
void Buzzer_Init(void)
{
    output_low(BUZZER_PIN);
}

// Encender el buzzer
void Buzzer_On(void)
{
    output_high(BUZZER_PIN);
}

// Apagar el buzzer
void Buzzer_Off(void)
{
    output_low(BUZZER_PIN);
}
