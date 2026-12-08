#include "Arduino.h"
#include "ObstacleAvoidance.h"
#include "Config.h"

ObstacleAvoidance::ObstacleAvoidance(uint8_t pin_trig, uint8_t pin_echo){
  this->pin_trig = pin_trig;
  this->pin_echo = pin_echo;
}

void ObstacleAvoidance::setup(){
  pinMode(pin_trig, OUTPUT);
  pinMode(pin_echo, INPUT);
}

float ObstacleAvoidance::getDistance_cm(){
    digitalWrite(pin_trig, LOW);
    delayMicroseconds(2);
    digitalWrite(pin_trig, HIGH);
    delayMicroseconds(10);
    digitalWrite(pin_trig, LOW);
    float distance = pulseIn(pin_echo, HIGH) / 58.00;
    delay(10);
    return distance;
}

bool ObstacleAvoidance::is_pathBlocked(){
  return getDistance_cm() < OBSTACLE_MAX_DISTANCE_CM;
}