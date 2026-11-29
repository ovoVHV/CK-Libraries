#ifndef CK_MAX3010X_H
#define CK_MAX3010X_H

#include <Arduino.h>

namespace CKMax3010x {
bool begin(double addr);
void sample();
bool ready();
unsigned long irValue();
unsigned long redValue();
}

#endif
