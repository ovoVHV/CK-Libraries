#ifndef CK_MPR121_H
#define CK_MPR121_H

#include <Arduino.h>

namespace CKMpr121 {
bool begin(double addr);
void sample();
bool ready();
bool isTouched(double pad);
int touchedMask();
}

#endif
