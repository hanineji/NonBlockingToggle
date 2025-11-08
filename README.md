# NonBlockingToggle

A lightweight Arduino library for non-blocking digital output toggling using \millis()\.  
Useful for blinking LEDs or controlling actuators without using \delay()\.

## Features

- Toggle digital pins at fixed intervals without blocking the loop
- Simple constructor: \NonBlockingToggle(pin, interval)\
- Ideal for multitasking sketches

## Installation

Copy the \NonBlockingToggle\ folder into your Arduino \libraries\ directory:

C:\Users\Utenti\Documents\Arduino\libraries\

Or install via Library Manager (if published).

## Usage

\\\cpp
#include <NonBlockingToggle.h>

#define OUT_PIN 13
#define DELAY_TIME 250

NonBlockingToggle toggle(OUT_PIN, DELAY_TIME);

void setup() {
  // pinMode is handled by the constructor
}

void loop() {
  toggle.update();
}
\\\

## Example

See \examples/BasicToggle/BasicToggle.ino\ for a working demo.

## Author

Hani  
[GitHub Profile](https://github.com/tuo-username)

## License

MIT
