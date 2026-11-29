#ifndef CK_SHT4X_H
#define CK_SHT4X_H

#include <Arduino.h>

namespace CKSht4x {
bool begin(double addr);
void sample();
bool ready();
float temperature();
float humidity();
}

#endif
