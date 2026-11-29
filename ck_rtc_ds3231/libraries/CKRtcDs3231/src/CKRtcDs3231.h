#ifndef CK_RTC_DS3231_H
#define CK_RTC_DS3231_H

#include <Arduino.h>

namespace CKRtcDs3231 {
bool begin(double addr);
void adjustDateTime(double y, double m, double d, double hh, double mm, double ss);
void sample();
bool ready();
int year(); int month(); int day();
int hour(); int minute(); int second();
float temperature();
}

#endif
