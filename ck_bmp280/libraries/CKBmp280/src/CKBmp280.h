#ifndef CK_BMP280_H
#define CK_BMP280_H

#include <Arduino.h>

namespace CKBmp280 {
bool begin(double addr);
void sample();
bool ready();
float temperature();
float pressureHpa();
float altitude(double seaLevelHpa);
}

#endif
