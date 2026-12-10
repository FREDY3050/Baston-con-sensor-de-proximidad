#include <18F4550.h>

// Frecuencia provisional de 8 MHz
#use delay(clock=8000000)
#use standard_io(C)

#include "../../src/buzzer.c"

void main()
{
    Buzzer_Init();

    while (TRUE)
    {
        Buzzer_On();
        delay_ms(500);

        Buzzer_Off();
        delay_ms(500);
    }
}
