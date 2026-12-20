# Car Parking Sensor (ATmega32 + HC-SR04)

A reverse-parking assistant: an ultrasonic sensor measures the distance to an obstacle, the LCD shows it in centimetres, and LEDs and a buzzer warn the driver as the car gets closer. Simulated in Proteus.

## Behaviour

| Distance | Output |
| --- | --- |
| > 20 cm | All LEDs off |
| ≤ 20 cm | Red LED |
| ≤ 15 cm | Red + green LEDs |
| ≤ 10 cm | Red + green + blue LEDs |
| ≤ 5 cm | "STOP" on the LCD, buzzer on, all LEDs flashing |

## How it works

- The HC-SR04 echo pulse is timed with the **Input Capture Unit (ICU)** of Timer1, using interrupts, and converted to centimetres.
- The distance is refreshed every 100 ms and shown on a 16×2 LCD.
- Drivers are layered: GPIO → ICU → ultrasonic, plus LED, buzzer and LCD drivers and a small utility layer for global interrupts.

```
src/         Application.c, ultrasonic, icu, led, buzzer, lcd, gpio, utils
simulation/  Mini_Project_4.pdsprj (Proteus 8)
```

## Tools

Embedded C · AVR-GCC (Eclipse) · Proteus 8 · ATmega32 at 16 MHz

## Credits

Mini project of the Microcontroller II course (Edges for Training), 2025. The LCD and ICU header come from the course material; the application, ultrasonic, LED and buzzer drivers are my own.
