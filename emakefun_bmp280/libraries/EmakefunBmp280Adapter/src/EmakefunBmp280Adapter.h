#pragma once
#include <Arduino.h>
#include <BMP280.h>
#include <math.h>

namespace EmakefunBmp280Adapter {
inline DFRobot_BMP280_IIC*& device() { static DFRobot_BMP280_IIC* p = nullptr; return p; }
inline bool ready() { return device() && device()->lastOperateStatus == DFRobot_BMP280::eStatusOK; }
inline bool begin(int addr) {
  device() = nullptr;
  if (addr != 0x76 && addr != 0x77) return false;
  Wire.begin();
  static DFRobot_BMP280_IIC sensor(&Wire, DFRobot_BMP280_IIC::eSdo_low);
  sensor.setAddress(addr);
  if (sensor.begin() != DFRobot_BMP280::eStatusOK) return false;
  device() = &sensor;
  return true;
}
inline float readTemperature() {
  if (!device()) return NAN;
  float t = device()->getTemperature();
  return ready() ? t : NAN;
}
inline float readPressure() {
  if (!device()) return NAN;
  uint32_t p = device()->getPressure();
  return p && ready() ? float(p) : NAN;
}
inline float readAltitude(float seaLevelHpa) {
  if (!(seaLevelHpa > 0) || !isfinite(seaLevelHpa)) return NAN;
  float p = readPressure();
  return isfinite(p) ? device()->calAltitude(seaLevelHpa, uint32_t(p)) : NAN;
}
}
