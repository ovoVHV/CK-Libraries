#include "CKIna219.h"
#include <Wire.h>
#include <Adafruit_INA219.h>
#include <math.h>
namespace CKIna219 {
namespace {
Adafruit_INA219* ina = nullptr;
bool initialized = false, valid = false;
float v = NAN, ma = NAN, mw = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 0x40 || raw > 0x4F) return false;
  delete ina;
  ina = new Adafruit_INA219(static_cast<uint8_t>(raw));
  Wire.begin();
  initialized = ina->begin(&Wire);
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized || !ina) return;
  v = ina->getBusVoltage_V();
  ma = ina->getCurrent_mA();
  mw = ina->getPower_mW();
  valid = isfinite(v);
}
bool ready() { return initialized && valid; }
float busVoltageV() { return v; }
float currentMa() { return ma; }
float powerMw() { return mw; }
}
