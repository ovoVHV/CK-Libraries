#ifndef CK_TIC_STEPPER_H
#define CK_TIC_STEPPER_H

#include <Arduino.h>

namespace CKTicStepper {
bool begin(double addr);
void setTargetPosition(double pos);
void setTargetVelocity(double vel);
void keepAlive();
long currentPosition();
}

#endif
