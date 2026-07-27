# Pin Connections

This document describes all electrical connections used in the ESPBOT project.

---

# System Overview

The robot consists of four major modules:

* ESP32 Development Board
* L298N Motor Driver
* PCA9685 Servo Driver
* Two MG995 Servo Motors

The ESP32 acts as the main controller and communicates with all hardware modules.

---

# ESP32 Pin Connections

## L298N Motor Driver

| ESP32 Pin | L298N Pin | Function            |
| --------- | --------- | ------------------- |
| GPIO26    | IN1       | Motor A Direction 1 |
| GPIO27    | IN2       | Motor A Direction 2 |
| GPIO14    | IN3       | Motor B Direction 1 |
| GPIO12    | IN4       | Motor B Direction 2 |

---

## PCA9685 Servo Driver

| ESP32 Pin | PCA9685 Pin | Function      |
| --------- | ----------- | ------------- |
| GPIO21    | SDA         | I²C Data      |
| GPIO22    | SCL         | I²C Clock     |
| 3.3V      | VCC         | Logic Power   |
| GND       | GND         | Common Ground |

---

# Servo Connections

| Servo           | PCA9685 Channel |
| --------------- | --------------- |
| Left Arm Servo  | Channel 0       |
| Right Arm Servo | Channel 1       |

**Note:** The right servo rotates in the opposite direction through software so that both robot arms move together.

---

# L298N Power Connections

| L298N Pin | Connection                 |
| --------- | -------------------------- |
| +12V      | 12V Battery Positive       |
| GND       | Battery Ground             |
| ENA       | Regulated 5V Output (7805) |
| ENB       | Regulated 5V Output (7805) |

**Note:** Since the ENA and ENB jumpers were not available on the L298N module, both enable pins are permanently connected to a regulated 5V supply.

---

# 7805 Voltage Regulator Connections

| 7805 Pin | Connection     |
| -------- | -------------- |
| Input    | +12V Battery   |
| Ground   | Battery Ground |
| Output   | Regulated 5V   |

The regulated 5V output is used for:

* L298N ENA
* L298N ENB
* PCA9685 Servo Power (V+)

---

# Battery Connections

## 12V Battery

| Battery Terminal | Connected To           |
| ---------------- | ---------------------- |
| Positive (+)     | L298N +12V, 7805 Input |
| Negative (-)     | Common Ground          |

---

# Common Ground

The following grounds **must be connected together**:

* ESP32 GND
* L298N GND
* PCA9685 GND
* 7805 Ground
* Battery Negative Terminal

A common ground is required for reliable communication and proper motor and servo operation.

---

# WiFi Configuration

The ESP32 operates in **Access Point (AP) Mode**.

| Parameter        | Value              |
| ---------------- | ------------------ |
| WiFi Name (SSID) | Robotcontrol       |
| Password         | 12345678           |
| Control Address  | http://192.168.4.1 |

The smartphone connects directly to the ESP32 without requiring a WiFi router or internet connection.

---

# Movement Control Mapping

| Web Button | Robot Action     |
| ---------- | ---------------- |
| Forward    | Move Forward     |
| Backward   | Move Backward    |
| Left       | Turn Left        |
| Right      | Turn Right       |
| Stop       | Stop Both Motors |
| Arm Up     | Raise Both Arms  |
| Arm Down   | Lower Both Arms  |

---

# Power Distribution

```text
12V Battery
│
├── L298N (+12V)
│
├── 7805 Voltage Regulator
│      │
│      └── 5V
│           ├── ENA
│           ├── ENB
│           └── PCA9685 V+
│
└── Common Ground
       ├── ESP32
       ├── L298N
       ├── PCA9685
       └── Battery
```

---

# Communication Diagram

```text
               Smartphone
                     │
              WiFi (Access Point)
                     │
                  ESP32
          ┌──────────┴──────────┐
          │                     │
       I²C Bus              GPIO Pins
          │                     │
      PCA9685               L298N Driver
          │                     │
   MG995 Servos          DC Geared Motors
```

---

# Wiring Checklist

Before powering the robot, verify the following:

* ESP32 GPIO26 → IN1
* ESP32 GPIO27 → IN2
* ESP32 GPIO14 → IN3
* ESP32 GPIO12 → IN4
* ESP32 GPIO21 → SDA
* ESP32 GPIO22 → SCL
* Servo 1 connected to PCA9685 Channel 0
* Servo 2 connected to PCA9685 Channel 1
* ENA connected to regulated 5V
* ENB connected to regulated 5V
* L298N powered with 12V battery
* PCA9685 servo power connected to regulated 5V
* All grounds connected together

Once this checklist is complete, the robot is ready for operation.
