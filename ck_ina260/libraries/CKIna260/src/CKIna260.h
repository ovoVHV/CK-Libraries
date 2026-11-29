#ifndef CK_INA260_H
#define CK_INA260_H

#include <Arduino.h>

namespace CKIna260 {
bool begin(double addr);
void sample();
bool ready();
float busVoltageMv();
float currentMa();
float powerMw();
}

#endif
