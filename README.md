# Electronic beehive

Hey! This is a simple but super useful project where an **Arduino Uno R4 WiFi** controls a LED based on an ultrasonic distance sensor (**HC-SR04**). 

The goal was simple: if someone walks within **50 cm** of the sensor, the LED pops on and stays lit for exactly **30 seconds**. The best part? The code uses `millis()` instead of `delay()`, meaning the Arduino doesn't freeze up while waiting for the timer to end—it keeps scanning the distance the whole time!

## What you'll need
* **Arduino Uno R4 WiFi** (any classic Uno works too)
* **HC-SR04** Ultrasonic sensor
* **A LED** (grab a 220-330Ω resistor for it so it doesn't burn out)
* Breadboard & jumper wires

## Wiring Guide

Since this guide has no images, just follow this pin-to-pin list carefully to connect everything on your breadboard:

### 1. Ultrasonic Sensor (HC-SR04) Connections:
* **VCC Pin** ➡️ Arduino **5V** (Power supply)
* **TRIG Pin** ➡️ Arduino **Pin 9** (Trigger signal)
* **ECHO Pin** ➡️ Arduino **Pin 10** (Echo signal)
* **GND Pin** ➡️ Arduino **GND** (Ground)

### 2. LED Connections:
* **Long Leg (Anode, +)** ➡️ Connect through your resistor to Arduino **Pin 13**
* **Short Leg (Cathode, -)** ➡️ Arduino **GND**

---