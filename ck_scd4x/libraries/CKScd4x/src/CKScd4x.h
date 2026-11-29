#ifndef CK_SCD4X_H
#define CK_SCD4X_H

#include <Arduino.h>

namespace CKScd4x {
bool begin(double addr);
void sample();
bool ready();
float co2();
float temperature();
float humidity();
}

#endif
