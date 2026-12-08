#include <xc.h>
#include "../../src/buzzer.h"

// Frecuencia provisional de 8 MHz
#define _XTAL_FREQ 8000000UL

void main(void)
{
    Buzzer_Init();

    while (1)
    {
        Buzzer_On();
        __delay_ms(500);

        Buzzer_Off();
        __delay_ms(500);
    }
}
