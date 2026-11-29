#include "CKSgp40.h"
#include <Wire.h>
#include <Adafruit_SGP40.h>
#include <math.h>
namespace CKSgp40 {
namespace {
Adafruit_SGP40 sensor;
bool initialized = false, valid = false;
float lastIndex = NAN, lastRaw = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x59) return false;
  Wire.begin();
  initialized = sensor.begin(&Wire);
  valid = false; lastIndex = NAN; lastRaw = NAN;
  return initialized;
}
void sample(double tempC, double humPct) {
  if (!initialized) return;
  lastIndex = static_cast<float>(sensor.measureVocIndex(static_cast<float>(tempC), static_cast<float>(humPct)));
  lastRaw = static_cast<float>(sensor.measureRaw(static_cast<float>(tempC), static_cast<float>(humPct)));
  valid = true;
}
bool ready() { return initialized && valid; }
float vocIndex() { return lastIndex; }
float rawSignal() { return lastRaw; }
}
