#pragma once

#include "Arduino.h"
#include <stdint.h>
#pragma region pins

  // PWM control pin
  constexpr uint8_t PIN_PWM1 = 5;
  constexpr uint8_t PIN_PWM2 = 6;

  // 74HCT595N chip pin
  constexpr uint8_t PIN_SHCP = 2;                              // The displacement of the clock
  constexpr uint8_t PIN_EN   = 7;                              // Can make control
  constexpr uint8_t PIN_DATA = 8;                             // Serial data
  constexpr uint8_t PIN_STCP = 4;

  // Ultrasonic control pin
  constexpr uint8_t PIN_TRIG = 12;
  constexpr uint8_t PIN_ECHO = 13;

  constexpr uint8_t PIN_LEFT_LINE_IR   = A0;
  constexpr uint8_t PIN_CENTER_LINE_IR = A1;
  constexpr uint8_t PIN_RIGHT_LINE_IR  = A2;

#pragma endregion
#pragma region motorModes

  enum class MecanumState : uint8_t {
    FORWARD       = 92,                               // forward
    BACKWARD      = 163,                              // back
    TURN_LEFT     = 149,                              // left translation
    TURN_RIGHT    = 106,                              // Right translation 
    TOP_LEFT      = 20,                               // Upper left mobile
    BOTTOM_LEFT   = 129,                              // Lower left mobile
    TOP_RIGHT     = 72,                               // Upper right mobile
    BOTTOM_RIGHT  = 34,                               // The lower right move
    STOP          = 0,                                // stop
    CONTRAROTATE  = 172,                              // Counterclockwise rotation
    CLOCKWISE     = 83                                // Rotate clockwise    
  };


#pragma endregion

#pragma region constants

  const unsigned int OBSTACLE_MAX_DISTANCE_CM = 10;
  const unsigned int LINE_BLACK_THERESHOLD =    50;

#pragma endregion