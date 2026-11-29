#ifndef CK_LTR390_H
#define CK_LTR390_H

#include <Arduino.h>

namespace CKLtr390 {
bool begin(double addr);
void sample();
bool ready();
float uvRaw();
float ambientRaw();
}

#endif
