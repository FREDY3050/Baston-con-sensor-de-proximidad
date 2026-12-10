# Bastón con sensor de proximidad

Bastón para personas con discapacidad visual que detecta obstáculos
con un sensor ultrasónico HC-SR04 y avisa con un buzzer y dos LEDs.
Mientras más cerca está el obstáculo, más rápido pita.

**Materia:** Programación Estructurada · Grupo 5301 · TESVG
**Microcontrolador:** PIC18F4550 con cristal de 16 MHz
**Compilador:** CCS PIC C

## Integrantes

- Giovany Landeros Sánchez: librería del sensor HC-SR04
- Jonathan Abraham Carbajal Sandoval: librería del buzzer
- Sandra Joseline Garcia Nova

## Estructura

```
src/
  hcsr04.h / hcsr04.c   Librería del sensor ultrasónico
  buzzer.h / buzzer.c   Librería del buzzer
  leds.h / leds.c       Librería de los LEDs
examples/
  SensorEjemplo/        Ejemplo de la librería del sensor
  BuzzerEjemplo/        Ejemplo de la librería del buzzer
  LedsEjemplo/          Ejemplo de la librería de LEDs
```

## Conexiones

| Componente | Pin del PIC18F4550 |
|---|---|
| HC-SR04 TRIG | 15 (RC0) |
| HC-SR04 ECHO | 16 (RC1) |
| Buzzer (por transistor 2N2222) | 17 (RC2) |
| LED verde | 19 (RD0) |
| LED rojo | 20 (RD1) |
| Cristal 16 MHz + 2 × 22 pF | 13 y 14 |
| MCLR (10 kΩ a 5 V) | 1 |

## Zonas de aviso

| Distancia | LED | Buzzer |
|---|---|---|
| Más de 50 cm | Verde | Silencio |
| 35–50 cm | Rojo | Pitido lento |
| 20–35 cm | Rojo | Pitido medio |
| 10–20 cm | Rojo | Pitido rápido |
| Menos de 10 cm | Rojo | Continuo |

## Cómo usar una librería

En el programa principal se incluye el `.c` de cada librería
(el `.c` ya incluye su `.h`):

```c
#include <18F4550.h>
#use delay(clock=16000000)
#include "src/hcsr04.c"
#include "src/buzzer.c"
#include "src/leds.c"
```
