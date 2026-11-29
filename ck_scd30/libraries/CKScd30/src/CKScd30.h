#ifndef CK_SCD30_H
#define CK_SCD30_H

#include <Arduino.h>

namespace CKScd30 {
bool begin(double addr);
void sample();
bool ready();
float co2();
float temperature();
float humidity();
}

#endif
