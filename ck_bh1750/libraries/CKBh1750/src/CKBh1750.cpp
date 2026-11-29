#include "CKBh1750.h"
#include <Wire.h>
#include <BH1750.h>
#include <math.h>
namespace CKBh1750 {
namespace {
BH1750* sensor = nullptr;
bool initialized = false;
float lastLux = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x23 && raw != 0x5C) return false;
  delete sensor;
  sensor = new BH1750(static_cast<byte>(raw));
  Wire.begin();
  initialized = sensor->begin(BH1750::CONTINUOUS_HIGH_RES_MODE, static_cast<byte>(raw), &Wire);
  lastLux = NAN;
  return initialized;
}
void sample() {
  if (!initialized || !sensor) return;
  if (sensor->measurementReady(true)) lastLux = sensor->readLightLevel();
}
bool ready() { return initialized && isfinite(lastLux) && lastLux >= 0.0f; }
float lux() { return lastLux; }
}
