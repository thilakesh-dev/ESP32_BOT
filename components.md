# Components Used

## Project Overview

ESPBOT is an ESP32-based mobile robot designed to demonstrate wireless robot control, DC motor control, servo motor control, and embedded web server technology. The project uses commonly available electronic components, making it suitable for beginners in robotics and embedded systems.

---

# Hardware Components

| Component                                  |    Quantity | Purpose                                                               |
| ------------------------------------------ | ----------: | --------------------------------------------------------------------- |
| ESP32 Development Board                    |           1 | Main microcontroller that controls the robot and hosts the web server |
| L298N Motor Driver Module                  |           1 | Drives two DC motors for robot movement                               |
| PCA9685 16-Channel 12-Bit PWM Servo Driver |           1 | Controls both MG995 servo motors using I²C communication              |
| MG995 Servo Motor                          |           2 | Controls the left and right robotic arms                              |
| DC Geared Motor                            |           2 | Provides forward, backward, left, and right movement                  |
| Robot Chassis                              |           1 | Base frame of the robot                                               |
| Robot Wheels                               |           2 | Drive wheels connected to DC motors                                   |
| Castor Wheel                               |           1 | Balances the robot while moving                                       |
| 12V Rechargeable Battery                   |           1 | Main power source for the robot                                       |
| 7805 Voltage Regulator                     |           1 | Converts 12V to regulated 5V supply for required modules              |
| Jumper Wires                               | As Required | Electrical connections between components                             |
| Breadboard (Optional)                      |           1 | Used during prototyping and testing                                   |
| Switch (Optional)                          |           1 | Main power ON/OFF switch                                              |

---

# Software Requirements

| Software                          | Purpose                                                  |
| --------------------------------- | -------------------------------------------------------- |
| Arduino IDE                       | Programming and uploading code to ESP32                  |
| ESP32 Board Package               | Enables ESP32 programming in Arduino IDE                 |
| Adafruit PWM Servo Driver Library | Controls the PCA9685 servo driver                        |
| WiFi Library                      | Creates the robot's web server and wireless access point |
| Wire Library                      | I²C communication with PCA9685                           |

---

# Power Distribution

## 12V Supply

Used for:

* L298N Motor Driver
* DC Motors

---

## 5V Supply (via 7805 Voltage Regulator)

Used for:

* ENA pin of L298N
* ENB pin of L298N
* PCA9685 Servo Power (V+)
* MG995 Servo Motors

---

## 3.3V Supply (ESP32)

Used for:

* PCA9685 Logic Supply (VCC)

---

# Communication Interfaces

| Interface                | Components         |
| ------------------------ | ------------------ |
| WiFi (Access Point Mode) | ESP32 ↔ Smartphone |
| I²C                      | ESP32 ↔ PCA9685    |
| GPIO Digital Output      | ESP32 ↔ L298N      |

---

# Robot Functional Modules

## Motion Module

Responsible for robot movement.

Components:

* ESP32
* L298N Motor Driver
* Two DC Geared Motors

Functions:

* Forward
* Backward
* Left Turn
* Right Turn
* Stop

---

## Arm Control Module

Responsible for synchronized robotic arm movement.

Components:

* ESP32
* PCA9685 Servo Driver
* Two MG995 Servo Motors

Functions:

* Raise Arms
* Lower Arms
* Reverse servo synchronization

---

## Wireless Control Module

Responsible for user interaction.

Components:

* ESP32
* Smartphone Web Browser

Functions:

* Creates its own WiFi network
* Hosts a built-in web server
* Displays robot control webpage
* Receives movement commands

---

# Safety Notes

* Always use a common ground between ESP32, L298N, PCA9685, and the battery.
* Do not power MG995 servos directly from the ESP32.
* Ensure the 7805 voltage regulator provides a stable 5V output before connecting servos.
* Disconnect power before modifying wiring.
* Verify all connections before powering the robot.

---

# Estimated Project Cost

| Component                | Approximate Cost (INR) |
| ------------------------ | ---------------------: |
| ESP32 Development Board  |               ₹500–700 |
| L298N Motor Driver       |               ₹150–250 |
| PCA9685 Servo Driver     |               ₹250–400 |
| MG995 Servo Motors (2)   |               ₹700–900 |
| DC Geared Motors (2)     |               ₹400–700 |
| Robot Chassis            |              ₹500–1000 |
| 12V Battery              |              ₹500–1000 |
| 7805 Voltage Regulator   |                 ₹20–50 |
| Miscellaneous Components |               ₹300–600 |

**Estimated Total Cost:** **₹3,500–₹5,500** (depending on the components and chassis selected).

---

# Future Expansion Hardware

The following components are planned for future versions of WelcomeBot:

* Second ESP32 for ESP-NOW remote controller
* Joystick Module
* Push Buttons
* OLED Display
* Ultrasonic Sensor
* IR Sensors
* Camera Module
* Battery Voltage Monitoring Module
* NEMA 17 Stepper Motors
* A4988 Stepper Motor Drivers
* CNC Shield
* Wireless Handheld Controller
