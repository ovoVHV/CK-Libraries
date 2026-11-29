#ifndef CK_TSL2591_H
#define CK_TSL2591_H

#include <Arduino.h>

namespace CKTsl2591 {
bool begin(double addr);
void sample();
bool ready();
float lux();
float visible();
float infrared();
}

#endif
