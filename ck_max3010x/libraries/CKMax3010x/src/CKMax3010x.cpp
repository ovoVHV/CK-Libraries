#include "CKMax3010x.h"
#include <Wire.h>
#include <MAX30105.h>
namespace CKMax3010x {
namespace {
MAX30105 dev;
bool initialized = false;
uint32_t lastIr = 0, lastRed = 0;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x57) return false;
  Wire.begin();
  initialized = dev.begin(Wire, I2C_SPEED_STANDARD, 0x57);
  if (initialized) dev.setup();
  lastIr = 0; lastRed = 0;
  return initialized;
}
void sample() {
  if (!initialized) return;
  lastRed = dev.getRed();
  lastIr = dev.getIR();
}
bool ready() { return initialized; }
unsigned long irValue() { return lastIr; }
unsigned long redValue() { return lastRed; }
}
