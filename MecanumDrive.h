#pragma once

#include <stdint.h>
#include "Config.h"

class MecanumDrive{
  private: 
    
    // PWM control pin
    uint8_t pin_pwm1;
    uint8_t pin_pwm2;

    // 74HCT595N chip pin
    uint8_t pin_shcp;                            // The displacement of the clock
    uint8_t pin_en;                              // Can make control
    uint8_t pin_data;                            // Serial data
    uint8_t pin_stcp;

    MecanumState currentMecanumState = MecanumState::STOP;

  public:
    MecanumDrive(uint8_t pin_pwm1, uint8_t pin_pwm2, uint8_t pin_shcp, uint8_t pin_en, uint8_t pin_data, int8_t pin_stcp);
    void setup();

    uint8_t fromPercentage_toPower(float percentage);
    float fromPower_toPercentage(uint8_t power);

    void setMecanum(MecanumState newState, float powerPercentage);

};