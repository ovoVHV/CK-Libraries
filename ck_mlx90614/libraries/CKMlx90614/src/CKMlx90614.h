#ifndef CK_MLX90614_H
#define CK_MLX90614_H

#include <Arduino.h>

namespace CKMlx90614 {
bool begin(double addr);
void sample();
bool ready();
float objectTemp();
float ambientTemp();
}

#endif
