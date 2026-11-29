#ifndef CK_LIS3DH_H
#define CK_LIS3DH_H

#include <Arduino.h>

namespace CKLis3dh {
bool begin(double addr);
void sample();
bool ready();
float accelX(); float accelY(); float accelZ();
}

#endif
