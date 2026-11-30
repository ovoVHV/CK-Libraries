#pragma once
#include <Arduino.h>
#include <Wire.h>
#include <DFRobot_I2C_Multiplexer.h>

namespace EmakefunI2cMuxAdapter {
inline DFRobot_I2C_Multiplexer*& inst() { static DFRobot_I2C_Multiplexer* p = nullptr; return p; }
inline uint8_t& muxAddress() { static uint8_t address; return address; }
inline void begin(uint8_t addr) {
  Wire.begin();
  muxAddress() = addr;
  if (inst()) { delete inst(); inst() = nullptr; }
  inst() = new DFRobot_I2C_Multiplexer(&Wire, addr);
  inst()->begin();
}
inline void selectPort(uint8_t port) { if (inst()) inst()->selectPort(port); }
inline void disableAll() { if (inst()) inst()->selectPort(8); }
inline int countDevices(int port) {
  if (!inst() || port < 0 || port > 7) return -1;
  Wire.beginTransmission(muxAddress());
  Wire.write(uint8_t(1U << port));
  if (Wire.endTransmission() != 0) return -1;
  int count = 0;
  for (uint8_t addr = 8; addr < 0x78; ++addr) {
    if (addr == muxAddress()) continue;
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) ++count;
  }
  return count;
}
}
