# 🤖ESP32 WiFi Controlled Robot

A simple and beginner-friendly ESP32-based mobile robot capable of moving in all directions and controlling two robotic arms through a built-in web interface. The robot creates its own WiFi network, allowing users to control it directly from a smartphone without requiring a router or internet connection.

---

## 📖 Overview

ESPBOT is an educational robotics project developed using the ESP32 microcontroller. It combines wireless communication, motor control, and servo control into a single robot that can be operated from any smartphone browser.

The project demonstrates the integration of:

* ESP32
* L298N Motor Driver
* PCA9685 Servo Driver
* MG995 Servo Motors
* DC Gear Motors
* Embedded Web Server

The robot is designed as a foundation for future upgrades such as ESP-NOW remote control, gesture control, obstacle avoidance, and autonomous navigation.

---

# ✨ Features

* 📶 ESP32 creates its own WiFi network
* 🌐 Browser-based control interface
* 📱 No mobile application required
* 🚫 No internet required
* 🚫 No external WiFi router required
* 🚗 Forward movement
* 🚗 Backward movement
* ↩️ Left turn
* ↪️ Right turn
* 🛑 Stop function
* 🤖 Dual servo arm movement
* 🔄 One servo automatically reverses direction for synchronized arm movement

---

# 🧰 Hardware Used

| Component               | Quantity    |
| ----------------------- | ----------- |
| ESP32 Development Board | 1           |
| L298N Motor Driver      | 1           |
| PCA9685 Servo Driver    | 1           |
| MG995 Servo Motors      | 2           |
| DC Geared Motors        | 2           |
| Robot Chassis           | 1           |
| Wheels                  | 2           |
| Castor Wheel            | 1           |
| 12V Battery             | 1           |
| 7805 Voltage Regulator  | 1           |
| Jumper Wires            | As required |

---

# 🔌 Pin Connections

## ESP32 → L298N

| ESP32 Pin | L298N |
| --------- | ----- |
| GPIO26    | IN1   |
| GPIO27    | IN2   |
| GPIO14    | IN3   |
| GPIO12    | IN4   |

---

## ESP32 → PCA9685

| ESP32 Pin | PCA9685 |
| --------- | ------- |
| GPIO21    | SDA     |
| GPIO22    | SCL     |
| 3.3V      | VCC     |
| GND       | GND     |

---

## Servo Connections

| Servo           | PCA9685 Channel |
| --------------- | --------------- |
| Left Arm Servo  | Channel 0       |
| Right Arm Servo | Channel 1       |

---

## Power Connections

### L298N

* 12V Battery → +12V
* Battery GND → GND
* ENA → 5V
* ENB → 5V

### PCA9685

* V+ → External 5V
* GND → Common Ground

**Important:** All grounds (ESP32, L298N, PCA9685, and battery) must be connected together.

---

# 📱 Robot Control

The ESP32 creates its own wireless network.

**WiFi Name**

```
Robotcontrol
```

**Password**

```
12345678
```

Open your browser and navigate to:

```
http://192.168.4.1
```

No internet connection is required.

---

# 🎮 Controls

| Button   | Action          |
| -------- | --------------- |
| Forward  | Move Forward    |
| Backward | Move Backward   |
| Left     | Turn Left       |
| Right    | Turn Right      |
| Stop     | Stop Robot      |
| Arm Up   | Raise Both Arms |
| Arm Down | Lower Both Arms |

---

# 📂 Project Structure

```
WelcomeBot-ESP32/
│
├── Arduino_Code/
│   └── WelcomeBot.ino
│

├── Documentation/
│   ├── Components.md
│   ├── Working.md
│   └── Future_Improvements.md
│
├── Images/
│   ├── Robot.jpg
│   ├── Wiring.jpg
│   └── Web_Control.png
│
│
├── README.md
├── LICENSE
└── .gitignore
```

---

# 🚀 Getting Started

1. Assemble the robot hardware.
2. Connect all components according to the wiring diagram.
3. Install the required Arduino libraries.
4. Upload the code to the ESP32.
5. Power on the robot.
6. Connect your phone to **WelcomeRobot**.
7. Open **http://192.168.4.1**.
8. Start controlling the robot.

---

# 📚 Required Arduino Libraries

Install these libraries from the Arduino Library Manager:

* WiFi
* Wire
* Adafruit PWM Servo Driver Library

---

# 🔮 Future Improvements

This project is planned to be expanded with:

* ESP-NOW wireless joystick remote
* Physical handheld controller
* Variable speed control
* Obstacle avoidance
* Ultrasonic sensor integration
* OLED display
* Battery monitoring
* Voice control
* Gesture control
* Camera streaming
* Face recognition
* Autonomous navigation
* Mobile application
* AI-powered interaction

---

# 🎯 Learning Outcomes

Through this project, I learned:

* ESP32 programming
* Embedded web server development
* Motor driver interfacing
* Servo motor control
* Wireless communication
* Robot chassis integration
* Hardware debugging
* Embedded systems troubleshooting

---

# 📸 Project Gallery

> <img width="1200" height="1600" alt="image" src="https://github.com/user-attachments/assets/ac798315-1e79-4326-816a-4c42acf5230d" />
> <img width="1200" height="1600" alt="image" src="https://github.com/user-attachments/assets/f4e2403c-0954-467e-a494-f536896b7b80" />
> <img width="1200" height="1600" alt="image" src="https://github.com/user-attachments/assets/a18f2a29-2cf5-4455-ae90-e5b0fe84ff2e" />
<img width="960" height="1280" alt="image" src="https://github.com/user-attachments/assets/f544e04c-e8fc-4c93-ace4-f74614ca1c26" />
<img width="1280" height="960" alt="image" src="https://github.com/user-attachments/assets/b29c11b1-74d3-402f-bf9f-cd683dfae348" />
<img width="1600" height="1200" alt="image" src="https://github.com/user-attachments/assets/6d7e90cb-91ad-4301-b8d5-7ea1ca7e4b36" />


---

# 📄 License

This project is released under the MIT License.

---

# 👨‍💻 Author

**Thilakesh TM**

Biomedical Engineering Student

This repository documents my robotics learning journey and serves as the foundation for future robotics and embedded systems projects.
