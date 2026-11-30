# Input-Output-Control-Intelligent-AIInput and Output Control – Intelligent AI
Report: Design and Simulation of LED Circuits Using Arduino and ESP32  
Course: Artificial Intelligence (MCT 423)  
Platform: Wokwi

Project overview:                                              
This project demonstrates basic digital input and output control using an Arduino Uno and an ESP32 microcontroller. A push button provides the input, and an LED provides the output. The circuits were designed and simulated in Wokwi.
When the push button is pressed, the microcontroller detects the input and switches the LED on. When the button is released, the LED switches off.
Circuit configuration
Board	LED output	Push-button input
Arduino Uno	Digital pin 13	Digital pin 2
ESP32	GPIO 2	GPIO 4.

 Both programs configure the LED pin as an output and the button pin as `INPUT_PULLUP`. With this configuration, a pressed button is read as `LOW`.
The LED is connected in series with a 220 Ω resistor. Refer to the circuit screenshots and the project report for the documented arrangements.

Repository contents
                          `Arduino.ino` – Arduino Uno program.
       `Esp32.ino` – ESP32 program.
`Circuit and Code` – Images extracted from the submitted report, including Wokwi interface, component, circuit, code and simulation screenshots.
`Project Report.pdf` – PDF copy of the report.

Simulation    
                                      The circuits were created and tested using the Wokwi online simulator: https://wokwi.com.
The Wokwi project links are: For Arduino; (https://wokwi.com/projects/482071413005125633). For ESP32; https://wokwi.com/projects/482072127695751169

Report
See `Project-Report.pdf` for the procedure, screenshots, challenges encountered and results. 
The `.ino` files in this repository have been transcribed from the code screenshots in the submitted report. Check them against the final Wokwi sketches before publishing. 
