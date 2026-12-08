#pragma once

#include "Arduino.h"
#include <stdint.h>
class ObstacleAvoidance{
  private:
    uint8_t pin_trig;
    uint8_t pin_echo;
  
  public:
    ObstacleAvoidance(uint8_t pin_trig, uint8_t pin_echo);
    void setup();

    float getDistance_cm();
    bool is_pathBlocked();
};