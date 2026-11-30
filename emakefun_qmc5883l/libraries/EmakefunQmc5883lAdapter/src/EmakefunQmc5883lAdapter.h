#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <QMC5883LCompass.h>

namespace EmakefunQmc5883lAdapter {
inline QMC5883LCompass& inst() { static QMC5883LCompass c; return c; }
inline void begin(uint8_t addr) {
  Wire.begin();
  inst().setADDR(addr);
  inst().init();
}
inline void setDeclination(int deg, uint8_t minVal) { inst().setMagneticDeclination(deg, minVal); }
inline void update() { inst().read(); }
inline int readAzimuth() { return inst().getAzimuth(); }
inline int readX() { return inst().getX(); }
inline int readY() { return inst().getY(); }
inline int readZ() { return inst().getZ(); }
}
