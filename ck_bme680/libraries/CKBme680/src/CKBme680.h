#ifndef CK_BME680_H
#define CK_BME680_H

#include <Arduino.h>

namespace CKBme680 {
bool begin(double addr);
void sample();
bool ready();
float temperature();
float humidity();
float pressureHpa();
float gasKOhm();
}

#endif
