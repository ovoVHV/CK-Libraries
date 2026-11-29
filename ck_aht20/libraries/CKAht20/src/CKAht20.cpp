#include "CKAht20.h"
#include <Wire.h>
#include <Adafruit_AHTX0.h>
#include <math.h>
namespace CKAht20 {
namespace {
Adafruit_AHTX0 sensor;
bool initialized = false;
float lastT = NAN, lastH = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x38 && raw != 0x39) return false;
  Wire.begin();
  initialized = sensor.begin(&Wire, 0, static_cast<uint8_t>(raw));
  lastT = NAN; lastH = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensors_event_t h, t;
  if (sensor.getEvent(&h, &t)) { lastT = t.temperature; lastH = h.relative_humidity; }
}
bool ready() { return initialized && isfinite(lastT); }
float temperature() { return lastT; }
float humidity() { return lastH; }
}
