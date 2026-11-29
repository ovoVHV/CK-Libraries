#ifndef CK_VEML7700_H
#define CK_VEML7700_H

#include <Arduino.h>

namespace CKVeml7700 {
bool begin(double addr);
void sample();
bool ready();
float lux();
float white();
}

#endif
