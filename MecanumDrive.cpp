#include "MecanumDrive.h"
#include "Config.h"

MecanumDrive::MecanumDrive( uint8_t pin_pwm1, uint8_t pin_pwm2, uint8_t pin_shcp, uint8_t pin_en, uint8_t pin_data, int8_t pin_stcp ){
  this->pin_pwm1 = pin_pwm1;
  this->pin_pwm2 = pin_pwm2;

  this->pin_shcp = pin_shcp;
  this->pin_en = pin_en;
  this->pin_data = pin_data;
  this->pin_stcp = pin_stcp;
}

void MecanumDrive::setup(){
  pinMode(pin_shcp, OUTPUT);
  pinMode(pin_en, OUTPUT);
  pinMode(pin_data, OUTPUT);
  pinMode(pin_stcp, OUTPUT);
  pinMode(pin_pwm1, OUTPUT);
  pinMode(pin_pwm2, OUTPUT);
}

uint8_t MecanumDrive::fromPercentage_toPower(float percentage) {return int(255.00f*percentage);}
float MecanumDrive::fromPower_toPercentage(uint8_t power)      {return float(power / 255.00f);}

void MecanumDrive::setMecanum(MecanumState newState, float powerPercentage){
  uint8_t power = fromPercentage_toPower(powerPercentage);

  digitalWrite(pin_en, LOW);
  analogWrite(pin_pwm1, power);
  analogWrite(pin_pwm2, power);

  digitalWrite(pin_stcp, LOW);
  shiftOut(pin_data, pin_shcp, MSBFIRST, static_cast<uint8_t>(newState));
  digitalWrite(pin_stcp, HIGH);
}