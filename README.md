# ESP32-led-push-button
ESP32 Push Button LED Control

1. Project Overview

This project demonstrates how to control an LED using a push button connected to an ESP32 microcontroller.

When the push button is pressed, the ESP32 detects the digital input signal and controls the LED accordingly.

The project introduces fundamental concepts of embedded systems, GPIO configuration, digital input/output, and microcontroller programming.

2. Project Objectives

* Understand ESP32 GPIO configuration.
* Read digital signals from a push button.
* Control an LED using digital outputs.
* Understand the INPUT_PULLUP configuration.
* Develop practical embedded systems programming skills.

3. Hardware Requirements

The following components were used:

* ESP32 development board
* LED
* Push button
* Resistor (if required by the circuit)
* Breadboard
* Jumper wires
* USB cable

4. Circuit Diagram

The following image shows the physical circuit used in this project.

5. Pin Configuration

Component	ESP32 GPIO
LED	13
Push Button	27

Replace the placeholders with the actual GPIO numbers used in your circuit.

6. How It Works

The ESP32 continuously reads the digital state of the push button.

When the button is pressed, the input state changes. The ESP32 processes this signal and controls the LED.

The program uses the Arduino framework to configure and manage the GPIO pins.

7. Software Requirements

* Arduino IDE
* ESP32 Board Support Package
* USB drivers if required

8. Installation and Execution

9. Skills Demonstrated

Through this project, I practiced:

* Embedded C++ programming.
* ESP32 microcontroller programming.
* GPIO digital input and output.
* Push button signal detection.
* Basic electronic circuit implementation.
* Hardware and software integration.
* Git and GitHub project documentation.

10. Future Improvements

Possible improvements include:

* Adding multiple LEDs.
* Implementing button debouncing.
* Controlling the LED through Wi-Fi.
* Building a web interface to control the ESP32.

11. Author

Vainqueur Itunime

Embedded Systems and Robotics Learner.


<img width="810" height="1080" alt="WhatsApp Image 2026-12-27 at 20 47 50" src="https://github.com/user-attachments/assets/2da5e63d-eab5-4d64-9e07-6a1c88ee383a" />
<img width="810" height="1080" alt="WhatsApp Image 2026-12-27 at 20 47 45" src="https://github.com/user-attachments/assets/184b7782-8648-41cd-a6bd-4430523819c7" />
