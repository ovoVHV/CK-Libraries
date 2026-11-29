#ifndef CK_CCS811_H
#define CK_CCS811_H

#include <Arduino.h>

namespace CKCcs811 {
bool begin(double addr);
void sample();
bool ready();
float eco2();
float tvoc();
void setEnv(double humPct, double tempC);
}

#endif
