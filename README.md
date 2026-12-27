# ESP32-led-push-button
ESP32 Push Button LED Control

 Project Overview

This project demonstrates how to control an LED using a push button connected to an ESP32 microcontroller.

When the push button is pressed, the ESP32 detects the digital input signal and controls the LED accordingly.

The project introduces fundamental concepts of embedded systems, GPIO configuration, digital input/output, and microcontroller programming.

 Project Objectives

* Understand ESP32 GPIO configuration.
* Read digital signals from a push button.
* Control an LED using digital outputs.
* Understand the INPUT_PULLUP configuration.
* Develop practical embedded systems programming skills.


Hardware Requirements

The following components were used:

* ESP32 development board
* LED
* Push button
* Resistor (if required by the circuit)
* Breadboard
* Jumper wires
* USB cable


Pin Configuration

Component	ESP32 GPIO
LED	13
Push Button	27

Replace the placeholders with the actual GPIO numbers used in your circuit.

How It Works

The ESP32 continuously reads the digital state of the push button.

When the button is pressed, the input state changes. The ESP32 processes this signal and controls the LED.

The program uses the Arduino framework to configure and manage the GPIO pins.

 Software Requirements

* Arduino IDE
* ESP32 Board Support Package
* USB drivers if required



Embedded Systems and Robotics Learner.


<img width="810" height="1080" alt="WhatsApp Image 2026-12-27 at 20 47 50" src="https://github.com/user-attachments/assets/2da5e63d-eab5-4d64-9e07-6a1c88ee383a" />
<img width="810" height="1080" alt="WhatsApp Image 2026-12-27 at 20 47 45" src="https://github.com/user-attachments/assets/184b7782-8648-41cd-a6bd-4430523819c7" />
