#ifndef CK_SHT31_H
#define CK_SHT31_H

#include <Arduino.h>

namespace CKSht31 {
bool begin(double addr);
void sample();
bool ready();
float temperature();
float humidity();
void setHeater(bool on);
}

#endif
