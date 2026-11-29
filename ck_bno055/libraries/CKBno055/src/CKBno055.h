#ifndef CK_BNO055_H
#define CK_BNO055_H

#include <Arduino.h>

namespace CKBno055 {
bool begin(double addr);
void sample();
bool ready();
float heading(); float roll(); float pitch();
float temperature();
}

#endif
