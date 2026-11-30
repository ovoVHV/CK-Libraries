#pragma once
#include <Arduino.h>
#include <ThreeWire.h>
#include <RtcDS1302.h>

namespace EmakefunDs1302Adapter {
inline ThreeWire*& wireInst() { static ThreeWire* w = nullptr; return w; }
inline RtcDS1302<ThreeWire>*& rtcInst() { static RtcDS1302<ThreeWire>* r = nullptr; return r; }
inline void begin(uint8_t datPin, uint8_t clkPin, uint8_t rstPin) {
  if (rtcInst()) { delete rtcInst(); rtcInst() = nullptr; }
  if (wireInst()) { delete wireInst(); wireInst() = nullptr; }
  wireInst() = new ThreeWire(datPin, clkPin, rstPin);
  rtcInst() = new RtcDS1302<ThreeWire>(*wireInst());
  rtcInst()->Begin();
  if (rtcInst()->GetIsWriteProtected()) rtcInst()->SetIsWriteProtected(false);
  if (!rtcInst()->GetIsRunning()) rtcInst()->SetIsRunning(true);
}
inline void setDateTime(uint16_t year, uint8_t month, uint8_t day, uint8_t hour, uint8_t minute, uint8_t second) {
  if (!rtcInst()) return;
  rtcInst()->SetIsWriteProtected(false);
  rtcInst()->SetDateTime(RtcDateTime(year, month, day, hour, minute, second));
}
inline uint16_t readField(uint8_t field) {
  if (!rtcInst()) return 0;
  RtcDateTime dt = rtcInst()->GetDateTime();
  switch (field) {
    case 0: return dt.Year();
    case 1: return dt.Month();
    case 2: return dt.Day();
    case 3: return dt.Hour();
    case 4: return dt.Minute();
    case 5: return dt.Second();
    case 6: return dt.DayOfWeek();
    default: return 0;
  }
}
}
