#ifndef CK_MOTORON_H
#define CK_MOTORON_H

#include <Arduino.h>

namespace CKMotoron {
bool begin(double addr);
void setSpeed(double motor, double speed);
void stopAll();
}

#endif
