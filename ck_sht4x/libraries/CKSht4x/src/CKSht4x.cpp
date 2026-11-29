#include "CKSht4x.h"
#include <Wire.h>
#include <SensirionI2cSht4x.h>
#include <math.h>
namespace CKSht4x {
namespace {
SensirionI2cSht4x sensor;
bool initialized = false;
float lastT = NAN, lastH = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x44 && raw != 0x45 && raw != 0x46) return false;
  Wire.begin();
  sensor.begin(Wire, static_cast<uint8_t>(raw));
  initialized = (sensor.softReset() == 0);
  lastT = NAN; lastH = NAN;
  return initialized;
}
void sample() {
  if (!initialized) { lastT = NAN; lastH = NAN; return; }
  float t = NAN, h = NAN;
  if (sensor.measureHighPrecision(t, h) == 0) { lastT = t; lastH = h; }
}
bool ready() { return initialized && isfinite(lastT) && isfinite(lastH); }
float temperature() { return lastT; }
float humidity() { return lastH; }
}
