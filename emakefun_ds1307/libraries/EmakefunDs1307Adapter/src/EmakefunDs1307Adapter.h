#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <SPI.h>
#include <RTClib.h>

namespace EmakefunDs1307Adapter {
inline RTC_DS1307& rtc() { static RTC_DS1307 inst; return inst; }
inline bool& configured() { static bool ok = false; return ok; }
inline bool begin() {
  Wire.begin();
  return configured() = rtc().begin(&Wire);
}
inline bool isRunning() { return configured() && rtc().isrunning(); }
inline void setDateTime(uint16_t year, uint8_t month, uint8_t day, uint8_t hour, uint8_t minute, uint8_t second) {
  if (configured()) rtc().adjust(DateTime(year, month, day, hour, minute, second));
}
inline int readField(uint8_t field) {
  DateTime dt;
  if (!configured() || !rtc().tryNow(dt)) return -1;
  switch (field) {
    case 0: return dt.year();
    case 1: return dt.month();
    case 2: return dt.day();
    case 3: return dt.hour();
    case 4: return dt.minute();
    case 5: return dt.second();
    case 6: return dt.dayOfTheWeek();
    default: return -1;
  }
}
}
