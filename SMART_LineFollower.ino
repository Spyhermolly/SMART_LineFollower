#include "Config.h"
#include "ObstacleAvoidance.h"
#include "MecanumDrive.h"

ObstacleAvoidance obstacleAvoidance(PIN_TRIG, PIN_ECHO);
MecanumDrive mecanumDrive(PIN_PWM1, PIN_PWM2, PIN_SHCP, PIN_EN, PIN_DATA, PIN_STCP);

void setup(){

    mecanumDrive.setup();
    obstacleAvoidance.setup();

    Serial.begin(9600);
}

void loop(){

    if(obstacleAvoidance.is_pathBlocked()){
        mecanumDrive.setMecanum(MecanumState::TOP_LEFT, .7);
    }
    else{
        mecanumDrive.setMecanum(MecanumState::STOP, 0);
    }

}
