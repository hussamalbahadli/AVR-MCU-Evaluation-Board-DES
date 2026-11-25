# AVR MCU Evaluation Board — Drivers, Examples & Simulation

Drivers written from scratch in C for the **ATmega32 / ATmega16**, with ready-to-run examples and **Proteus** simulations for each one.
They target my **[AVR MCU Evaluation Board](https://github.com/hussamalbahadli/AVR-MCU-Evaluation-Board-PCB)**, and every example can also be tested in simulation before running on hardware.

![Board](https://raw.githubusercontent.com/hussamalbahadli/AVR-MCU-Evaluation-Board-PCB/main/Doc/Image/AVR%20MCU%20Evaluation%20Board%20Above.png)

---

## 01. Architecture

```
Driver/AT32_Driver/
 ├── LIB/     Standard types, bit-math macros, mapping helpers
 ├── MCAL/    Microcontroller layer — talks to the registers directly
 └── HAL/     Hardware layer — on-board devices, built on MCAL
```

Every driver is split into four files:

| File | Role |
|---|---|
| `X_INTERFACE.h` | Public API — what the application may call |
| `X_PRIVATE.h` | Register addresses and internal definitions |
| `X_CONFIG.h` | Build-time options |
| `X_PROGRAM.c` | Implementation |

The same layered structure is used in my STM32 repositories, so application code moves between MCUs with minimal changes.

---

## 02. Drivers

| Layer | Driver | Description |
|---|---|---|
| MCAL | GPIO | Port and pin direction, read, write, toggle |
| MCAL | EXTI | External interrupts INT0 / INT1 / INT2 |
| MCAL | GIE | Global interrupt enable |
| MCAL | ADC | Analog-to-digital converter |
| MCAL | TIMER | Timer0/1/2, CTC, input capture, PWM generation and measurement, watchdog |
| MCAL | USART | Serial communication |
| MCAL | SPI | SPI master / slave |
| MCAL | TWI | I²C master / slave |
| HAL | OTP | Generic digital output (LED, buzzer, relay) |
| HAL | SW | Push buttons with internal or external pull-up |
| HAL | SSD | 7-segment display |
| HAL | CLCD | 16×2 character LCD, custom characters |
| HAL | KPD | 4×4 keypad |
| HAL | LM35 | Temperature sensor over ADC |
| HAL | EEPROM | AT24C04 I²C EEPROM |
| HAL | DC_MOTOR | DC motor direction control |
| HAL | STEPPER_MOTOR | Stepper motor, full-step, angle control |

---

## 03. Examples

Each folder in `Example/` is a complete Microchip (Atmel) Studio 7 project, and has a matching Proteus project in `Proteus/`.

| Example | What it shows |
|---|---|
| OTP | Toggling an LED, buzzer and relay |
| SW | Reading buttons with internal and external pull-ups |
| SSD | Counting 0–9 on a 7-segment display |
| CLCD | Writing text to the LCD |
| KPD | Keypad input shown on the LCD and 7-segment display |
| EXTI | Toggling an LED from an external interrupt |
| LM35 | Reading temperature and printing it on the LCD |
| TIMER | Blinking an LED from a timer overflow interrupt |
| USART / USART_RX | Sending and receiving serial data |
| SPI_MASTER / SPI_SLAVE | Two-MCU SPI link |
| TWI_MTSR | I²C master transmit / slave receive |
| EEPROM | Writing to and reading from the AT24C04 |
| DC_MOTOR | Clockwise, counter-clockwise and stop |
| STEPPER_MOTOR | Rotating a stepper by angle in both directions |

---

## 04. Build & run

| Item | Value |
|---|---|
| IDE | Microchip Studio 7 (Atmel Studio 7) |
| Toolchain | AVR-GCC |
| MCU | ATmega32 (ATmega16 compatible) |
| Clock | 16 MHz (`F_CPU=16000000UL`) |
| Simulation | Proteus 8 |
| Programming | On-board USB programmer or ISP header |

Open the `.atsln` file of any example, build, then load the `.elf` into the matching Proteus project or flash it to the board.

---

## 05. Related repositories

- [AVR-MCU-Evaluation-Board-PCB](https://github.com/hussamalbahadli/AVR-MCU-Evaluation-Board-PCB) — the board this firmware runs on
- [STM32F7-MCU-Evaluation-Board-DES](https://github.com/hussamalbahadli/STM32F7-MCU-Evaluation-Board-DES) — the same architecture on the STM32F746 (Cortex-M7)

---

## License

GPL-3.0 — see [LICENSE](LICENSE).
