#ifndef CK_INA219_H
#define CK_INA219_H

#include <Arduino.h>

namespace CKIna219 {
bool begin(double addr);
void sample();
bool ready();
float busVoltageV();
float currentMa();
float powerMw();
}

#endif
