# Timer-Non-Blocking
Arduino project demonstrating non-blocking code using millis() with LED blinking and serial communication at different time intervals.
Project Description

This project demonstrates non-blocking programming using Arduino Uno in Tinkercad.

Components Used

- Arduino Uno R3
- LED
- 220 Ohm Resistor
- Breadboard
- Jumper Wires

Working

This project performs two tasks at different time intervals.

1. LED blinks every 500 milliseconds.
2. Serial Monitor displays a message every 2000 milliseconds.

Features

- No delay() function in the main loop.
- Uses millis() for timing.
- Two tasks run at different rates.
- Non-blocking program execution.

Why Non-Blocking Code?

The delay() function stops the program while waiting. The millis() function allows other tasks to continue running without blocking the main loop.

How to Run

1. Open the Arduino code in Tinkercad.
2. Start the simulation.
3. Observe the blinking LED.
4. Open Serial Monitor to see messages.

Conclusion

Successfully implemented a non-blocking Arduino program using millis() with two independent tasks running at different intervals.

Simulation
The project was tested successfully in Tinkercad.

## Tinkercad Circuit Screenshot
![Arduino Circuit](circuit.png)
