#ifndef NonBlockingToggle_h
#define NonBlockingToggle_h
#include "Arduino.h"
class NonBlockingToggle
{
/* data */
public:
    NonBlockingToggle(unsigned pin, unsigned long delay_time);
    void update();
private:
      unsigned long lastMillis=0;
      boolean state;
      unsigned OUT_PIN;
      unsigned long DELAY_TIME;
};

#endif
