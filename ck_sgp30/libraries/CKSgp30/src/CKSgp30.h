#ifndef CK_SGP30_H
#define CK_SGP30_H

#include <Arduino.h>

namespace CKSgp30 {
bool begin(double addr);
void sample();
bool ready();
float eco2();
float tvoc();
}

#endif
