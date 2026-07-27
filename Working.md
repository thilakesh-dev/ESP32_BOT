# Working Principle

## Project Overview

ESPBOT is an ESP32-based mobile robot capable of moving in four directions while controlling two robotic arms through a web-based interface. The ESP32 acts as both the main controller and the wireless access point, allowing any smartphone to control the robot without requiring an internet connection or external WiFi router.

---

# System Architecture

The complete system consists of four main modules:

1. Wireless Communication Module
2. Robot Movement Module
3. Servo Arm Control Module
4. Power Management Module

Each module works together to perform robot movement and arm control.

---

# 1. Power ON Sequence

When the 12V battery is connected:

* The L298N motor driver receives 12V power.
* The 7805 voltage regulator converts 12V into a regulated 5V supply.
* The regulated 5V powers the L298N enable pins and the PCA9685 servo driver.
* The ESP32 starts executing the uploaded program.
* The PCA9685 initializes both servo motors.
* Both robotic arms automatically move to their default resting position.

At this stage, the robot is ready to accept user commands.

---

# 2. ESP32 Access Point Mode

Instead of connecting to an external WiFi router, the ESP32 creates its own wireless network.

WiFi Details

* SSID: **Robotcontrol**
* Password: **12345678**

The smartphone connects directly to this WiFi network.

Once connected, the control webpage can be opened using:

```
http://192.168.4.1
```

No internet connection is required.

---

# 3. Embedded Web Server

The ESP32 runs a lightweight HTTP web server.

When a smartphone opens the control page:

* The ESP32 sends an HTML webpage.
* The webpage contains control buttons for robot movement and arm operation.
* Each button sends an HTTP request back to the ESP32.

Example:

```
Forward Button

↓

http://192.168.4.1/F
```

The ESP32 receives this request and executes the corresponding motor function.

---

# 4. Robot Movement

The ESP32 controls the L298N motor driver using four GPIO pins.

Motor Functions

## Forward

Both motors rotate forward.

Robot moves straight ahead.

---

## Backward

Both motors rotate in reverse.

Robot moves backward.

---

## Left Turn

Left motor rotates backward.

Right motor rotates forward.

Robot turns left.

---

## Right Turn

Left motor rotates forward.

Right motor rotates backward.

Robot turns right.

---

## Stop

All motor control pins become LOW.

Both motors stop immediately.

---

# 5. Servo Arm Control

The ESP32 communicates with the PCA9685 using the I²C communication protocol.

The PCA9685 generates accurate PWM signals for both MG995 servo motors.

Two predefined arm positions are used.

## Arm Down

Both robotic arms move to the resting position.

---

## Arm Up

Both robotic arms are raised simultaneously.

Since the two servos are mounted in opposite orientations, one servo rotates in the opposite direction.

Instead of changing the wiring, this reverse movement is handled in software.

This keeps both robotic arms moving symmetrically.

---

# 6. Continuous Operation

The ESP32 continuously waits for new commands.

Whenever a user presses a button on the webpage:

* The ESP32 receives the request.
* The appropriate movement function is executed.
* The robot immediately performs the requested action.

This process repeats continuously until power is removed.

---

# Software Workflow

```
Power ON
      │
      ▼
ESP32 Starts
      │
      ▼
Initialize PCA9685
      │
      ▼
Move Arms to Rest Position
      │
      ▼
Create Robot WiFi
      │
      ▼
Start Web Server
      │
      ▼
Wait for Smartphone Connection
      │
      ▼
User Opens Browser
      │
      ▼
Robot Control Page Loads
      │
      ▼
User Presses Button
      │
      ▼
ESP32 Receives Command
      │
      ▼
Execute Movement Function
      │
      ▼
Wait for Next Command
```

---

# Communication Flow

```
Smartphone
      │
WiFi Connection
      │
      ▼
ESP32 Web Server
      │
 ┌────┴────┐
 │         │
 ▼         ▼
L298N   PCA9685
 │         │
 ▼         ▼
DC Motors  Servo Motors
```

---

# Movement Logic

| Command  | Robot Action                            |
| -------- | --------------------------------------- |
| Forward  | Both DC motors rotate forward           |
| Backward | Both DC motors rotate backward          |
| Left     | Left motor reverse, right motor forward |
| Right    | Left motor forward, right motor reverse |
| Stop     | Both motors stop                        |
| Arm Up   | Raise both robotic arms                 |
| Arm Down | Lower both robotic arms                 |

---

# Advantages of the Project

* Simple hardware architecture
* Beginner-friendly implementation
* No internet connection required
* No external WiFi router required
* Browser-based control
* Low-cost components
* Easy to upgrade with additional sensors and modules
* Modular design for future development

---

# Current Project Version

### Version 1.0

Implemented Features:

* ESP32-based control
* Built-in WiFi access point
* Browser-based interface
* Forward movement
* Backward movement
* Left turn
* Right turn
* Stop function
* Dual servo arm control
* Synchronized servo movement using software
* PCA9685 servo driver integration
* L298N motor driver integration

---

# Planned Future Versions

Future upgrades include:

* ESP-NOW joystick remote controller
* Handheld wireless transmitter
* Smooth continuous movement controls
* Variable speed control
* Obstacle avoidance
* Camera integration
* Gesture control
* Voice control
* Battery monitoring
* Autonomous navigation
* AI-assisted interaction

---

# Conclusion

ESPBOT demonstrates the integration of embedded programming, wireless communication, motor control, and servo control using the ESP32 platform. The project provides a solid foundation for learning robotics and can be expanded with advanced communication methods, sensors, and autonomous features in future versions.
