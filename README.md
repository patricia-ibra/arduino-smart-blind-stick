# Smart Blind Stick (I2236 Coursework Prototype)

Embedded systems coursework prototype built around an Arduino Uno and an HC-SR04 ultrasonic sensor to detect obstacles and provide audio, tactile, and visual alerts.

## Hardware Mapping
- HC-SR04 Trig: Digital Pin 9
- HC-SR04 Echo: Digital Pin 10
- Piezo Buzzer: Digital Pin 5
- Vibration Motor (via 2N2222 NPN transistor): Digital Pin 3
- LED: Digital Pin 6

## Operational Logic
| Distance Range | LED State | Buzzer (1000 Hz) | Vibration Motor | Feedback |
| :--- | :--- | :--- | :--- | :--- |
| `< 20 cm` | HIGH | Continuous tone | Continuous HIGH | Critical Proximity Alert |
| `< 50 cm` | LOW | Pulsed (200 ms) | Pulsed (200 ms) | Cyclic Warning |
| `>= 50 cm` | LOW | Deactivated | LOW | Monitoring Mode |

## Repository Structure
- Firmware: `firmware/smart_blind_stick.ino`
- Report & Slides: `docs/236Report.docx`, `docs/ProjectArduino.pptx`
- Hardware Demo: `media/demo.mp4`
- Tinkercad Simulation: https://www.tinkercad.com/things/h4P3ZBCTQJz-smooth-tumelo-vihelmo/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard


## Authors & Course
- Students: Patricia Ibrahim, Wissam Marouk
- Supervisor: Dr. Bilal Daass
- Course: I2236 - Introduction to Embedded Systems (May 2026)
