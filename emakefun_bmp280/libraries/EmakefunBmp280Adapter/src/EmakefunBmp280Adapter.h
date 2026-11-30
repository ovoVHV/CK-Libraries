#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <BMP280.h>

namespace EmakefunBmp280Adapter {
inline DFRobot_BMP280_IIC*& inst() { static DFRobot_BMP280_IIC* p = nullptr; return p; }
inline void begin(uint8_t addr) {
  Wire.begin();
  if (inst()) { delete inst(); inst() = nullptr; }
  DFRobot_BMP280_IIC::eSdo_t sdo = (addr == 0x77) ? DFRobot_BMP280_IIC::eSdo_high : DFRobot_BMP280_IIC::eSdo_low;
  inst() = new DFRobot_BMP280_IIC(&Wire, sdo);
  inst()->reset();
  inst()->begin();
}
inline float readTemperature() { return inst() ? inst()->getTemperature() : 0.0f; }
inline uint32_t readPressure() { return inst() ? inst()->getPressure() : 0; }
inline float readAltitude(float seaLevelHpa) {
  if (!inst()) return 0.0f;
  return inst()->calAltitude(seaLevelHpa, inst()->getPressure());
}
}
