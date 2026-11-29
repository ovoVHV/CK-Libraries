#ifndef CK_TMC_STEPPER_H
#define CK_TMC_STEPPER_H

#include <Arduino.h>

namespace CKTmcStepper {
bool begin(double addr, double rxPin, double txPin, double currentMa, double microsteps);
void setVelocity(double vactual);
void setCurrent(double ma);
int microsteps();
}

#endif
