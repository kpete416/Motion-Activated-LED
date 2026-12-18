// Motion-Activated-LED
PROJECT OVERVIEW

This project uses an Arduino Uno and a PIR motion sensor to detect movement and control an LED. When motion is detected, the LED stays on for 10 seconds after each detected movement.

COMPONENTS

Arduino Uno
Breadboard
PIR Motion Sensor
LED
Jumper Wires

How it Works
1. The PIR sensor monitors for movement.
2. When motion is detected, the sensor sends a HIGH signal to the Arduino.
3. The Arduino records the detection time using millis().
4. The LED stays on for 10 seconds after the last detected movement.
5. If no additional movement is detected, the LED turns off.
