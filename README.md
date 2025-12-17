# Automatic Fire Extinguisher Robot

An autonomous robotic system capable of detecting, navigating to, and extinguishing fires using Arduino-based components and sensors.

## Team Members
- Het Selarka
- Prathish Ghosh

## Project Overview

This project implements an intelligent fire-fighting robot that can autonomously detect flames in its environment, navigate toward the fire source, and extinguish it using a water pumping system. The robot combines multiple sensor inputs with motor control to create a fully automated fire suppression system.

## Features

- **Autonomous Fire Detection**: Uses three flame sensors and a temperature sensor to detect and locate fires
- **Smart Navigation**: Moves toward detected flames while controlling speed and direction
- **Precision Targeting**: Servo-controlled water nozzle for accurate fire suppression
- **Temperature Monitoring**: MLX 90614 thermostat ensures proximity before water discharge
- **Automated Water Pumping**: Relay-controlled submersible pump for effective fire extinguishing

## Components Used

### Main Components
- **ESP32 Microcontroller** - Central processing unit
- **Dual Shaft DC Motors (5V)** - Wheel drive system
- **L298N Motor Driver Module** - Motor control and speed regulation
- **Flame Sensors (x3)** - IR-based fire detection
- **MLX 90614 Temperature Sensor** - Proximity and heat detection
- **Servo SG90** - Water nozzle angle control
- **5V Relay Module** - Pump power control
- **Horizontal Mini Submersible DC Pump** - Water delivery system
- **Water Tank** - Lightweight portable water storage

### Component Details

#### L298N Motor Driver
- **ENA & ENB**: Speed control pins for Motor A and Motor B
- **IN1 & IN2**: Direction control for Motor A
- **IN3 & IN4**: Direction control for Motor B

#### 5V Relay Module
- **NO (Normally Open)**: Closes when signal is provided
- **COM (Common Contact)**: Connects to the load
- **NC (Normally Closed)**: Opens when relay is activated
- **Signal Pin**: Controls relay activation (active high/low)

## How It Works

### Fire Detection
The robot uses three flame sensors to detect infrared radiation emitted by flames. These sensors work on the principle of detecting IR signatures characteristic of fire, providing quick response times and effective flame location.

### Navigation System
1. Flame sensors continuously scan the environment
2. When fire is detected, the robot determines the direction based on which sensor(s) are triggered
3. L298N motor driver controls wheel speed and direction to move toward the fire
4. Robot continues moving until temperature sensor confirms proximity to flame

### Fire Suppression
1. MLX 90614 temperature sensor monitors ambient temperature
2. When temperature threshold is reached, indicating close proximity to fire:
   - 5V relay activates the water pump
   - Servo motor sweeps the water nozzle across a wide angle
   - Water is sprayed to extinguish the flame
3. System continues operation until fire is suppressed

## System Architecture

```
Fire Detection (Flame Sensors) → ESP32 Microcontroller
                                      ↓
Temperature Monitoring ← → Decision Making → Motor Control (L298N)
                                      ↓
                           Water Pump Control (Relay + Servo)
```

## Setup and Installation

### Hardware Assembly
1. Mount DC motors to robot chassis with wheels
2. Connect motors to L298N driver module
3. Install three flame sensors at strategic angles
4. Mount temperature sensor at front of robot
5. Secure water tank and install submersible pump
6. Attach servo motor with water delivery pipe
7. Connect all components to ESP32 according to circuit schematic

### Software Requirements
- Arduino IDE
- ESP32 board support package
- Required libraries:
  - Servo library
  - Motor control libraries
  - Temperature sensor libraries

### Programming
1. Upload the provided Arduino sketch to ESP32
2. Configure sensor threshold values
3. Calibrate motor speeds and servo angles
4. Test individual components before full system integration

## Operation

1. Power on the robot
2. Place robot in operational area
3. Robot will autonomously:
   - Scan for fires using flame sensors
   - Navigate toward detected flames
   - Position itself at optimal distance
   - Activate water pump and spray system
   - Extinguish the fire

## Project Goals

This project demonstrates practical implementation of concepts learned in electronic lab sessions, including:
- Microcontroller programming
- Sensor integration and signal processing
- Motor control and autonomous navigation
- Relay-based power management
- System integration and debugging

## Results

The robot successfully:
- Responds to flame sensor inputs and navigates toward fire sources
- Controls motor speed and direction for precise movement
- Activates water pumping system when temperature threshold is reached
- Sweeps servo across wide angle for effective fire suppression
- Extinguishes flames autonomously

## Demonstration

Video demonstration available at: [Google Drive Link](https://drive.google.com/drive/folders/1Iqd6VbvxpgVU6201tv2WFGgbDEofTjz9?usp=sharing)

## Future Improvements

- Add obstacle avoidance sensors
- Implement GPS/mapping for larger areas
- Integrate smoke detection for enhanced safety
- Add wireless control and monitoring
- Improve battery life and water capacity

## References

- [Arduino Forum](https://forum.arduino.cc/)
- [Simplilearn Arduino Projects](https://www.simplilearn.com/tutorials/programming-tutorial/best-arduino-projects-of-all-time)
- [Reddit Arduino Community](https://www.reddit.com/r/arduino/)
- [Elprocus Electronics Hub](https://www.elprocus.com)
- YouTube tutorials and documentation

## License

This project was developed as part of Electronic Workshop 1 coursework.

## Date

December 02, 2024

---

For questions or contributions, please contact the team members.
