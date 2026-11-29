#ifndef CK_TCS34725_H
#define CK_TCS34725_H

#include <Arduino.h>

namespace CKTcs34725 {
bool begin(double addr);
void sample();
bool ready();
float red();
float green();
float blue();
float clearLight();
float colorTemp();
}

#endif
