# Traffic Light Crossing System Based on IR and LDR Sensors

## Project Overview

This project implements an **intelligent traffic light system** capable of responding to environmental conditions and pedestrian presence.  
The system uses **IR proximity sensors (FC-51)** to detect pedestrians and trigger crossing mode, while an **LDR sensor (LM393)** monitors ambient light intensity to switch the traffic light into night mode operation.

The project demonstrates practical applications of **microprocessor-based control systems**, sensor interfacing, and real-time embedded programming.

---

## System Components

### 1. Processing Unit
- **Arduino Uno (ATmega328P)**  
  Processes sensor inputs and controls traffic light outputs based on programmed logic.

### 2. Sensors
- **Infrared Proximity Sensor (FC-51)**  
  Detects pedestrian presence and triggers crossing mode.
- **Light Sensor (LM393 LDR)**  
  Detects ambient light intensity to enable night mode (yellow blinking).

### 3. Output Devices
- **Traffic Light LEDs (Red, Yellow, Green)**  
  Indicate traffic and pedestrian signals.
- **4-Digit Seven-Segment Display (TM1637)**  
  Displays countdown timing for pedestrian crossing.

---

## System Workflow

1. Arduino initializes sensors, LEDs, and display modules  
2. LDR sensor continuously monitors ambient light conditions  
3. IR proximity sensors detect pedestrian presence  
4. If pedestrian is detected:
   - Vehicle traffic light switches to red
   - Pedestrian signal switches to green
   - Countdown timer is displayed on seven-segment display
5. If ambient light is low:
   - Traffic light enters yellow blinking mode (night mode)
6. System returns to normal traffic operation when conditions are cleared

---

## Technologies Used

- **Microcontroller:** Arduino Uno (ATmega328P)  
- **Sensors:** IR Proximity Sensor (FC-51), LDR Sensor (LM393)  
- **Display:** 4-Digit Seven-Segment (TM1637)  
- **Programming Language:** C/C++ (Arduino)  
- **Concepts:** Microprocessor Systems, Sensor Interfacing, Interrupt-Based Control, Embedded Systems  

---

## Hardware Requirements

- Arduino Uno  
- IR Proximity Sensors (FC-51)  
- LDR Sensor (LM393)  
- Traffic Light LED Modules  
- 4-Digit Seven-Segment Display  
- Breadboard and Jumper Wires  
- 5V Power Supply  

---

## Expected Output

The system automatically adapts traffic light behavior based on:
- Pedestrian detection near crossing areas
- Ambient light conditions (day/night)

This approach improves **traffic efficiency**, **pedestrian safety**, and **energy utilization**.

---

## License

This project was developed for academic purposes as part of the  
**Microprocessor and Microcontroller** course.
