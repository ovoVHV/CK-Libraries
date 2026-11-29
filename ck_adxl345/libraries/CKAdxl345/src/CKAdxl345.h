#ifndef CK_ADXL345_H
#define CK_ADXL345_H

#include <Arduino.h>

namespace CKAdxl345 {
bool begin(double addr);
void sample();
bool ready();
float accelX(); float accelY(); float accelZ();
}

#endif
