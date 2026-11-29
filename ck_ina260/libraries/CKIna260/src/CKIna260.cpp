#include "CKIna260.h"
#include <Wire.h>
#include <Adafruit_INA260.h>
#include <math.h>
namespace CKIna260 {
namespace {
Adafruit_INA260 ina;
bool initialized = false, valid = false;
float mv = NAN, ma = NAN, mw = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 0x40 || raw > 0x4F) return false;
  Wire.begin();
  initialized = ina.begin(static_cast<uint8_t>(raw), &Wire);
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  mv = ina.readBusVoltage();
  ma = ina.readCurrent();
  mw = ina.readPower();
  valid = isfinite(mv);
}
bool ready() { return initialized && valid; }
float busVoltageMv() { return mv; }
float currentMa() { return ma; }
float powerMw() { return mw; }
}
