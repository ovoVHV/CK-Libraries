#ifndef CK_AS5600_H
#define CK_AS5600_H

#include <Arduino.h>

namespace CKAs5600 {
bool begin(double addr);
void sample();
bool ready();
float angleDeg();
float rpm();
bool magnetDetected();
}

#endif
