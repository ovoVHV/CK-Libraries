#ifndef CK_QMC5883L_H
#define CK_QMC5883L_H

#include <Arduino.h>

namespace CKQmc5883l {
bool begin(double addr);
void sample();
bool ready();
int magX(); int magY(); int magZ();
int azimuth();
}

#endif
