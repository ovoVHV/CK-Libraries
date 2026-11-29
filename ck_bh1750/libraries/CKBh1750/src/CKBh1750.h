#ifndef CK_BH1750_H
#define CK_BH1750_H

#include <Arduino.h>

namespace CKBh1750 {
bool begin(double addr);
void sample();
bool ready();
float lux();
}

#endif
