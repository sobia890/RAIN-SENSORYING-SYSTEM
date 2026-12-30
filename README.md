# RAIN-SENSORYING-SYSTEM
Arduino Based Automatic Rain Detection and Smart System

## Project Overview
Rain Sensorying System is an Arduino-based automatic rain detection project designed to detect rainfall and control a window automatically.
The system uses a rain sensor to detect water or rainfall. When rain is detected, the Arduino activates the buzzer, displays a rain alert on the LCD, and moves the servo motor to close the window.
When the rain stops, the system automatically turns off the buzzer, updates the LCD display, and moves the servo motor to open the window again.

## Components Used
- Arduino Uno
- Rain Sensor Module
- Rain Detection Plates
- Servo Motor
- LCD with I2C Module
- Buzzer
- LED
- Breadboard
- Resistors
- Transistor
- Jumper Wires

## Working
1. The rain sensor plates detect rainfall.
2. The rain sensor module sends a digital signal to Arduino through the D7 pin.
3. Arduino processes the received signal.
4. When rain is detected, the buzzer turns ON.
5. The LCD displays "RAIN DETECTED!" and "WINDOW CLOSED".
6. The servo motor moves to close the window.
7. When rain stops, the buzzer turns OFF.
8. The LCD displays "NO RAIN DETECTED" and "WINDOW OPEN".
9. The servo motor moves to open the window.

## Hardware Connections
The rain sensor module's DO pin is connected to the Arduino's D7 pin. The rain detection plates are connected to the rain sensor module.
The servo motor's signal wire (orange) is connected to Arduino pin D6. Its power and ground wires are connected to the breadboard's positive and negative rails, respectively.
The buzzer control connection is connected to Arduino pin D8 through the transistor circuit.
The LCD I2C module's SDA pin (yellow wire) is connected to Arduino A4, while its SCL pin (orange wire) is connected to Arduino A5. The LCD's VCC pin (red wire) is connected to the positive rail, and its GND pin (green wire) is connected to the negative rail of the breadboard.
The Arduino's 5V and GND pins are connected to the breadboard's positive and negative rails to provide power to the circuit.

## Software Used
- Arduino IDE
- Embedded C/C++ (Arduino Programming)

## Project Code
The complete Arduino source code is available in:
`Rain_Detection_System.ino`

## Project Demonstration
Demo Video: [Add Your Google Drive Video Link Here]

## Project Objective
The main objective of this project is to develop an automatic rain detection system that helps protect indoor spaces from rainwater by controlling window movement without requiring manual operation.
