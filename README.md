# School Projects Arduino

Arduino sketches and C++ exercises from my school projects.

## Projects

| File | Exercise | Description |
| --- | --- | --- |
| [sketch_nov05a](sketches/sketch_nov05a/sketch_nov05a.ino) | LED toggle | Toggles a red LED each time the button is released. |
| [sketch_nov05b](sketches/sketch_nov05b/sketch_nov05b.ino) | LED and pull-up button | Uses the internal pull-up resistor. With a button wired to ground, the red LED is on when the button is released and off when pressed. |
| [sketch_nov26a](sketches/sketch_nov26a/sketch_nov26a.ino) | Motion indicator | Lights the green LED when the motion sensor output is high and the red LED otherwise. |
| [sketch_nov26b](sketches/sketch_nov26b/sketch_nov26b.ino) | Ultrasonic distance indicator | Times an echo pulse and lights the green LED for a measured distance from 1 to 14 cm. The red LED indicates other readings. |
| [sketch_nov26c](sketches/sketch_nov26c/sketch_nov26c.ino) | Ultrasonic distance indicator (revised) | Uses clearer echo and distance names and revised delays. Keeps the same red and green LED distance indication. |
| [Der heiße Draht](projects/der-heisse-draht/Der_heisse_Draht_SPIELLOGIK_EINE_FUNKTION.xml) | Open Roberta reaction game | A timed game for Arduino Nano with a button, three lives, LEDs, sound, and an OLED display. |

## Run a sketch

Open the desired `.ino` file in the Arduino IDE, connect the circuit for that exercise, select your board and port, then upload the sketch.

For **Der heiße Draht**, import the `.xml` file into Open Roberta Lab as an Arduino project.
