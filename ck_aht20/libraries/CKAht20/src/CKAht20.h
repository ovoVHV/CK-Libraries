#ifndef CK_AHT20_H
#define CK_AHT20_H

#include <Arduino.h>

namespace CKAht20 {
bool begin(double addr);
void sample();
bool ready();
float temperature();
float humidity();
}

#endif
