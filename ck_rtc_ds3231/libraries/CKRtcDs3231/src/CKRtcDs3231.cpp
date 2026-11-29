#include "CKRtcDs3231.h"
#include <Wire.h>
#include <RTClib.h>
#include <math.h>
namespace CKRtcDs3231 {
namespace {
RTC_DS3231 rtc;
bool initialized = false, valid = false;
DateTime current;
float lastT = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x68) return false;
  Wire.begin();
  initialized = rtc.begin(&Wire);
  valid = false;
  return initialized;
}
void adjustDateTime(double y, double m, double d, double hh, double mm, double ss) {
  if (!initialized) return;
  rtc.adjust(DateTime(static_cast<uint16_t>(y), static_cast<uint8_t>(m), static_cast<uint8_t>(d),
                      static_cast<uint8_t>(hh), static_cast<uint8_t>(mm), static_cast<uint8_t>(ss)));
}
void sample() {
  if (!initialized) return;
  current = rtc.now();
  lastT = rtc.getTemperature();
  valid = current.isValid();
}
bool ready() { return initialized && valid; }
int year() { return valid ? current.year() : 0; }
int month() { return valid ? current.month() : 0; }
int day() { return valid ? current.day() : 0; }
int hour() { return valid ? current.hour() : 0; }
int minute() { return valid ? current.minute() : 0; }
int second() { return valid ? current.second() : 0; }
float temperature() { return lastT; }
}
