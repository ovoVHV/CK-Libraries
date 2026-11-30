#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <tcs34725.h>

namespace EmakefunTcs34725Adapter {
inline TCS34725& inst() { static TCS34725 tcs; return tcs; }
inline void begin() {
  Wire.begin();
  inst().begin();
}
inline uint8_t readRed() { return inst().getRedToGamma(); }
inline uint8_t readGreen() { return inst().getGreenToGamma(); }
inline uint8_t readBlue() { return inst().getBlueToGamma(); }
inline uint16_t readClear() {
  uint16_t r = 0, g = 0, b = 0, c = 0;
  inst().getRGBC(&r, &g, &b, &c);
  return c;
}
inline uint16_t readLux() {
  uint16_t r = 0, g = 0, b = 0, c = 0;
  inst().getRGBC(&r, &g, &b, &c);
  return inst().calculateLux(r, g, b);
}
inline uint16_t readColorTemp() {
  uint16_t r = 0, g = 0, b = 0, c = 0;
  inst().getRGBC(&r, &g, &b, &c);
  return inst().calculateColorTemperature(r, g, b);
}
}
