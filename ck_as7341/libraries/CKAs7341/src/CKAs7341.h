#ifndef CK_AS7341_H
#define CK_AS7341_H

#include <Arduino.h>

namespace CKAs7341 {
bool begin(double addr);
void sample();
bool ready();
float redChannel();
float greenChannel();
float blueChannel();
float clearChannel();
float nirChannel();
}

#endif
