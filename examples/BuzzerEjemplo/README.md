# Librería Buzzer - PIC18F4550

## Descripción

Librería desarrollada en lenguaje C para controlar
un buzzer en un bastón con sensor de proximidad.

## Componentes

- Microcontrolador PIC18F4550.
- Buzzer.
- Transistor NPN 2N2222.
- Resistencia de base.

## Conexiones propuestas

- Pin 17 (RC2): resistencia hacia la base del transistor.
- Colector: terminal negativo del buzzer.
- Emisor: GND.
- Terminal positivo del buzzer: VDD.

## Funciones

| Función | Descripción |
|---|---|
| Buzzer_Init() | Inicializa el buzzer. |
| Buzzer_On() | Enciende el buzzer. |
| Buzzer_Off() | Apaga el buzzer. |

## Archivos

- buzzer.h: declaración de funciones.
- buzzer.c: implementación de funciones.
- main.c: ejemplo de funcionamiento.

## Software

- CCS PIC C Compiler.
- Lenguaje C.
- Microcontrolador PIC18F4550.

## Estado del proyecto

Versión inicial pendiente de compilación y prueba.
Se debe confirmar el pin, el tipo de buzzer,
el modelo del transistor y la frecuencia del PIC.

## Autor

Jonathan

Proyecto: Bastón con sensor de proximidad.
