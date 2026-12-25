Non-Blocking Sensor Monitoring and LED Control Using Arduino Uno

1. Objective

The objective of this project is to implement non-blocking code using the Arduino Uno. The project reads sensor values and controls LEDs at different time intervals without using the "delay()" function.

2. Components Required

- Arduino Uno
- LDR / Light Sensor Module
- LEDs
- 220Ω Resistor
- Breadboard
- Jumper wires
- Wokwi Simulator

3. Circuit Connections

Component| Arduino Pin
Sensor OUT| A0
Sensor VCC| 5V
Sensor GND| GND
External LED| D9
Status LED| D13

4. Working Principle

The project performs two activities independently:

1. Sensor Monitoring: Reads the sensor value every 100 milliseconds.
2. LED Blinking: Blinks the status LED every 500 milliseconds.

The external LED responds to the sensor reading.

5. Non-Blocking Implementation

The "millis()" function is used to track elapsed time without stopping the execution of the main loop.

Two separate timing variables are used:

- "previousSensorTime"
- "previousBlinkTime"

This allows both activities to run at different intervals.

No "delay()" function is used in the main loop.

6. Expected Outcome

- Sensor readings are updated every 100 ms.
- The external LED responds to the sensor value.
- The status LED blinks every 500 ms.
- Both activities operate independently without blocking each other.

7. Tools Used

- Arduino IDE / Wokwi Simulator
- Embedded C++ (Arduino programming)

8. Conclusion

This project demonstrates the implementation of timers and non-blocking programming using Arduino Uno. By using "millis()", multiple tasks can execute at different time intervals without blocking the main loop.

Internship: UpStartInterns
Task: Task 02 – Timers and Non-Blocking Code Non-Blocking-Sensor-Monitoring-and-LED-Control
