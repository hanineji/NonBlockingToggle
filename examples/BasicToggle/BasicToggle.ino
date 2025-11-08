#include <NonBlockingToggle.h>

#define OUT_PIN 13
#define DELAY_TIME 250

NonBlockingToggle toggle(OUT_PIN, DELAY_TIME);

void setup() {
  // Il costruttore imposta già il pinMode
}

void loop() {
  toggle.update();
}
