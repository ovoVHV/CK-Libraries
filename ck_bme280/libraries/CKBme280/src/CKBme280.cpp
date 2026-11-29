#include "CKBme280.h"
#include <Wire.h>
#include <Adafruit_BME280.h>
#include <math.h>

namespace CKBme280 {
namespace {
Adafruit_BME280 sensor;
bool initialized = false;
float lastTemp = NAN;
float lastHum = NAN;
float lastPressHpa = NAN;
}

namespace detail {
bool begin(double addr) {
  initialized = false;
  lastTemp = NAN;
  lastHum = NAN;
  lastPressHpa = NAN;
  const int raw = static_cast<int>(addr);
  if (addr != raw || (raw != 0x76 && raw != 0x77)) return false;
  Wire.begin();
  initialized = sensor.begin(static_cast<uint8_t>(raw), &Wire);
  return initialized;
}

void sample() {
  if (!initialized) {
    lastTemp = NAN;
    lastHum = NAN;
    lastPressHpa = NAN;
    return;
  }
  lastTemp = sensor.readTemperature();
  lastHum = sensor.readHumidity();
  const float pa = sensor.readPressure();
  lastPressHpa = isfinite(pa) ? (pa / 100.0f) : NAN;
}

bool ready() { return initialized && isfinite(lastTemp); }
float temperature() { return lastTemp; }
float humidity() { return lastHum; }
float pressureHpa() { return lastPressHpa; }

float altitude(double seaLevelHpa) {
  if (!initialized || !isfinite(seaLevelHpa) || seaLevelHpa <= 0.0) return NAN;
  return sensor.readAltitude(static_cast<float>(seaLevelHpa));
}
}
}
