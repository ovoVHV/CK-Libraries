#ifndef CK_HMC5883L_H
#define CK_HMC5883L_H

#include <Arduino.h>

namespace CKHmc5883l {
bool begin(double addr);
void sample();
bool ready();
float magX(); float magY(); float magZ();
float headingDeg();
}

#endif
