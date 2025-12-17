AUTONOMOUS FIRE EXTINGUISHER ROBOT CAR
Electronic Workshop–1 Project

Team Members:
Het Selarka
Prathish Ghosh

Course: Electronic Workshop 1
Institute: IIIT Hyderabad
Date: December 2024

PROJECT OVERVIEW

This project involves the design and implementation of an autonomous fire extinguisher robot car capable of detecting fire, navigating towards it, and extinguishing it automatically. The robot integrates multiple sensors, actuators, and control logic to perform fire detection, directional movement, and controlled water spraying without human intervention.

The project was developed as part of the Electronic Workshop 1 course to apply fundamental concepts of electronics, microcontrollers, sensors, motor control, and embedded systems in a real-world problem.

PROBLEM STATEMENT

To develop an automatic fire extinguisher robot capable of:

Detecting the presence of fire

Moving autonomously toward the fire source

Extinguishing the fire using a water pumping mechanism

The system must integrate sensing, decision-making, actuation, and control in a coordinated manner.

AIM OF THE PROJECT

The primary aim of this project is to gain hands-on experience with electronic components and embedded systems by building a complete working system from first principles.

The objectives include:

Learning practical usage of microcontrollers and sensors

Understanding motor control using driver modules

Implementing real-time decision logic using sensor inputs

Building an integrated electromechanical system

SYSTEM DESCRIPTION

The fire extinguisher robot consists of the following major subsystems:

Fire Detection System
The robot uses multiple flame sensors along with a temperature sensor to detect the presence and direction of fire.

Flame sensors detect infrared radiation emitted by flames

Temperature sensor confirms proximity to the fire source

Multiple sensors allow directional detection

Autonomous Navigation

The robot moves using DC motors mounted on wheels

An L298N motor driver controls motor direction and speed

Based on sensor input, the robot turns left, right, or moves forward to approach the fire

Fire Extinguishing Mechanism

A water tank mounted on the robot stores water

A submersible DC pump pumps water through a pipe

A servo motor controls the direction of the water spray

A relay module is used to safely power the pump

COMPONENTS USED

ESP32 microcontroller

Dual shaft DC motors (5V)

Flame sensors (multiple units)

Temperature sensor (MLX90614)

L298N motor driver module

5V relay module

Horizontal mini submersible DC water pump

Servo motor (SG90)

Water container (tank)

Power supply and wiring

WORKING PRINCIPLE

The robot continuously reads inputs from the flame sensors and temperature sensor.

If no flame is detected, the robot moves forward and scans the surroundings.

If a flame sensor detects fire, the robot moves in the corresponding direction.

As the robot approaches the fire, the temperature sensor confirms proximity.

Once the temperature crosses a threshold, the water pump is activated using the relay.

The servo motor sweeps the water nozzle across a defined angle to extinguish the fire.

After extinguishing the fire, the pump stops automatically.

CONTROL LOGIC FLOW

Start system

Read flame and temperature sensor inputs

If flame detected:

Move toward flame direction

If temperature exceeds threshold:

Activate water pump

Sweep servo to spray water

Continue until fire is extinguished

RESULTS

The robot successfully:

Detected fire using flame sensors

Navigated toward the flame source

Activated the water pump when close enough

Extinguished the fire using controlled water spraying

The system responded reliably to sensor inputs and demonstrated correct coordination between sensing, motion, and actuation.

DEMONSTRATION

A short video demonstration showing the working of the robot is available at:

https://drive.google.com/drive/folders/1Iqd6VbvxpgVU6201tv2WFGgbDEofTjz9?usp=sharing

LEARNING OUTCOMES

Practical understanding of microcontrollers and Arduino/ESP32 programming

Experience with motor drivers and speed/direction control

Integration of sensors and actuators in a real-time system

Understanding power management using relay modules

Debugging and testing embedded hardware systems

LIMITATIONS AND FUTURE IMPROVEMENTS

Limited fire detection range

Uses water only as extinguishing medium

No obstacle avoidance system

Possible improvements:

Add ultrasonic sensors for obstacle avoidance

Implement wireless monitoring or control

Improve fire localization accuracy

Use advanced extinguishing methods for different fire types

REFERENCES

Arduino Forum

Simplilearn Arduino Tutorials

Reddit Arduino Community

Elprocus Electronics Tutorials

YouTube Educational Resources

This project demonstrates a complete embedded systems application combining sensing, control logic, actuation, and mechanical design to solve a real-world safety problem.
