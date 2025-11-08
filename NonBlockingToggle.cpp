#include "NonBlockingToggle.h"

 

NonBlockingToggle::NonBlockingToggle(unsigned pin, unsigned long delay_time) {
    OUT_PIN = pin;
    DELAY_TIME = delay_time;
    pinMode(OUT_PIN, OUTPUT);
}


void NonBlockingToggle::update(){
    unsigned long currentMillis=millis();
    if (currentMillis - lastMillis > DELAY_TIME)
    {
        state=!state;
        digitalWrite(OUT_PIN, state);
        lastMillis=currentMillis;
    }
    
}