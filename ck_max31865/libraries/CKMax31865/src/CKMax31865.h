#ifndef CK_MAX31865_H
#define CK_MAX31865_H

#include <Arduino.h>

namespace CKMax31865 {
bool begin(double wires, double csPin);
void sample();
bool ready();
float temperature(double rtdNominal, double refResistor);
int faultCode();
}

#endif
