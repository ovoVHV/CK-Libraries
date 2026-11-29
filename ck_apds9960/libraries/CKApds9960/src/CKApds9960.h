#ifndef CK_APDS9960_H
#define CK_APDS9960_H

#include <Arduino.h>

namespace CKApds9960 {
bool begin(double addr);
void sample();
bool ready();
int proximity();
int gesture();
float red();
float green();
float blue();
}

#endif
