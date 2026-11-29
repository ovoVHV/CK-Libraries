#ifndef CK_I2C_RELAY_H
#define CK_I2C_RELAY_H

#include <Arduino.h>

namespace CKI2cRelay {
bool begin(double addr);
void turnOn(double channel);
void turnOff(double channel);
void setMask(double mask);
int currentState();
}

#endif
