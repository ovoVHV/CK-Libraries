#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <DFRobot_I2C_Multiplexer.h>

namespace EmakefunI2cMuxAdapter {
inline DFRobot_I2C_Multiplexer*& inst() { static DFRobot_I2C_Multiplexer* p = nullptr; return p; }
inline void begin(uint8_t addr) {
  Wire.begin();
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new DFRobot_I2C_Multiplexer(&Wire, addr);
  inst()->begin();
}
inline void selectPort(uint8_t port) { if (inst()) inst()->selectPort(port); }
inline void disableAll() { if (inst()) inst()->selectPort(8); }
}
