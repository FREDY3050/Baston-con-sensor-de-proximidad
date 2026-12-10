# Librería HC-SR04 - PIC18F4550

## Descripción

Librería en C (CCS) para medir distancia con el sensor ultrasónico
HC-SR04. Se usa en el bastón con sensor de proximidad para saber
qué tan cerca está un obstáculo.

## ¿Cómo mide?

1. El PIC manda un pulso de 10 µs al pin TRIG.
2. El sensor lanza un ultrasonido y el pin ECHO se queda en alto
   el tiempo que tarda en regresar el eco.
3. El Timer1 mide ese tiempo en microsegundos.
4. Distancia (cm) = tiempo (µs) / 58.

Para evitar lecturas falsas, `hcsr04_medir_filtrado()` toma 3 lecturas
y regresa la de en medio (mediana).

## Conexiones

| HC-SR04 | PIC18F4550 |
|---|---|
| VCC | 5 V |
| TRIG | Pin 15 (RC0) |
| ECHO | Pin 16 (RC1) |
| GND | GND |

## Funciones

| Función | Descripción |
|---|---|
| hcsr04_init() | Configura los pines y el Timer1. |
| hcsr04_medir() | Hace una lectura y regresa la distancia en cm. |
| hcsr04_medir_filtrado() | Mediana de 3 lecturas, en cm. |

Si no hay eco (nada en rango) las funciones regresan `HCSR04_SIN_LECTURA`.

## Requisitos

- PIC18F4550 con **cristal de 16 MHz** (`#use delay(clock=16000000)`).
  Con otra frecuencia la distancia sale mal.
- Usa el Timer1.
- CCS PIC C Compiler.

## Ejemplo

`main.c` prende el LED rojo (RD1) si hay algo a 50 cm o menos,
y el verde (RD0) si el camino está libre.

## Estado

Compilada y probada en Proteus y en la placa real.

## Autor

Giovany Landeros Sánchez

Proyecto: Bastón con sensor de proximidad.
