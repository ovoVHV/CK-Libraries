#ifndef CK_ADS1115_H
#define CK_ADS1115_H

#include <Arduino.h>

namespace CKAds1115 {
bool begin(double addr);
int readRaw(double channel);
float readVolts(double channel);
bool ready();
}

#endif
