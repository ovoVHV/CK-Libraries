#include "CKBmp280.h"
#include <Wire.h>
#include <Adafruit_BMP280.h>
#include <math.h>
namespace CKBmp280 {
namespace {
Adafruit_BMP280 sensor;
bool initialized = false;
float lastT = NAN, lastP = NAN;
}
bool begin(double addr) {
  initialized = false; lastT = NAN; lastP = NAN;
  int raw = static_cast<int>(addr);
  if (raw != 0x76 && raw != 0x77) return false;
  Wire.begin();
  initialized = sensor.begin(static_cast<uint8_t>(raw));
  return initialized;
}
void sample() {
  if (!initialized) { lastT = NAN; lastP = NAN; return; }
  lastT = sensor.readTemperature();
  float pa = sensor.readPressure();
  lastP = isfinite(pa) ? pa / 100.0f : NAN;
}
bool ready() { return initialized && isfinite(lastT); }
float temperature() { return lastT; }
float pressureHpa() { return lastP; }
float altitude(double seaLevelHpa) {
  return (initialized && seaLevelHpa > 0.0) ? sensor.readAltitude(static_cast<float>(seaLevelHpa)) : NAN;
}
}
