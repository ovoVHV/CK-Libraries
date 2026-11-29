#ifndef CK_A4988_STEPPER_H
#define CK_A4988_STEPPER_H

#include <Arduino.h>

namespace CKA4988Stepper {
bool begin(double microsteps, double stepsPerRev, double dirPin, double stepPin, double rpm);
void moveSteps(double steps);
void rotateDeg(double deg);
}

#endif
