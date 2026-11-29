#ifndef CK_ADAFRUIT_MOTOR_V2_H
#define CK_ADAFRUIT_MOTOR_V2_H

#include <Arduino.h>

namespace CKAdafruitMotorV2 {
bool begin(double addr);
void runMotor(double port, double speed);
void releaseMotor(double port);
}

#endif
