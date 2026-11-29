#ifndef CK_SGP40_H
#define CK_SGP40_H

#include <Arduino.h>

namespace CKSgp40 {
bool begin(double addr);
void sample(double tempC, double humPct);
bool ready();
float vocIndex();
float rawSignal();
}

#endif
