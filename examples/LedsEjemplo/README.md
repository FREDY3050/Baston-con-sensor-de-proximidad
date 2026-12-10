# Librería LEDs - PIC18F4550

## Descripción

Librería en C (CCS) para manejar los dos LEDs indicadores del bastón:

- **LED verde:** el camino está libre.
- **LED rojo:** hay un obstáculo cerca.

## Conexiones

| LED | Pin del PIC18F4550 |
|---|---|
| Verde | Pin 19 (RD0), con resistencia de 220–330 Ω |
| Rojo | Pin 20 (RD1), con resistencia de 220–330 Ω |

El cátodo (pata corta) de cada LED va a GND.

## Funciones

| Función | Descripción |
|---|---|
| leds_init() | Apaga los dos LEDs. |
| leds_libre() | Prende el verde y apaga el rojo. |
| leds_obstaculo() | Prende el rojo y apaga el verde. |
| leds_inicio() | Prueba al encender: parpadea el rojo y luego el verde. |

## Archivos

- `src/leds.h`: declaración de funciones y pines.
- `src/leds.c`: implementación de funciones.
- `main.c`: ejemplo que alterna verde y rojo cada segundo.

## Requisitos

- PIC18F4550, CCS PIC C Compiler.

Proyecto: Bastón con sensor de proximidad.
