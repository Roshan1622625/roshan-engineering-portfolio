# Smart Window/Door Security System

## Overview
A simulated Arduino smart-home security system designed to monitor door and window inputs. When the system is armed and either monitored entry point is open, the circuit activates an LED and buzzer.

This project was developed for a Computer Systems module. The prototype was designed and demonstrated in Tinkercad; it is not presented as a physical hardware build.

## Components represented in the simulation
- Arduino Uno
- Two digital inputs representing the door and window
- Arm and disarm push buttons
- LED indicator
- Buzzer
- Breadboard and connecting wires

The door and window inputs are represented by push-button controls in the simulation. They are not physical magnetic reed sensors.

## How it works
1. The user presses Arm to set `systemArmed` to `true`.
2. The Arduino reads the door and window inputs.
3. If the system is armed and either input indicates an open entry point, the LED turns on and the buzzer sounds at 1,000 Hz.
4. Pressing Disarm sets `systemArmed` to `false` and silences the outputs.

The inputs use Arduino's `INPUT_PULLUP` mode. The arm and disarm buttons are treated as active-low inputs. The code includes a 250 ms delay after button presses as a basic debounce measure.

## Boolean logic
The intended alarm condition is:

`Y = A · R̅ · (D + W)`

Where:
- `A`: system armed
- `R`: disarm input
- `D`: door-open input
- `W`: window-open input
- `Y`: alarm output

## Source file
- [Arduino sketch](smart-door-security.ino)

The original PowerPoint presentation and Tinkercad circuit screenshot are supporting project evidence and will be added to this folder separately.

## Tinkercad prototype
[Open the Tinkercad simulation](https://www.tinkercad.com/things/0hhD9KALjou/editel?returnTo=%2Fusers%2FcOUP61fmIVY&sharecode=ZyyPuEYSYLJ-fd7WQo1k_b8z097_NI8szJwfG3HN9A8)

## Project status
**Simulated prototype.** The circuit and behaviour were designed and tested in Tinkercad. No physical build or deployment is claimed.
