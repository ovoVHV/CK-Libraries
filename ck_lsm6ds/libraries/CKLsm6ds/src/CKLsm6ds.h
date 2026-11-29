#ifndef CK_LSM6DS_H
#define CK_LSM6DS_H

#include <Arduino.h>

namespace CKLsm6ds {
bool begin(double addr);
void sample();
bool ready();
float accelX(); float accelY(); float accelZ();
float gyroX(); float gyroY(); float gyroZ();
}

#endif
