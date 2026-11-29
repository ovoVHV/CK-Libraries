#include "CKSht31.h"
#include <Wire.h>
#include <Adafruit_SHT31.h>
#include <math.h>
namespace CKSht31 {
namespace {
Adafruit_SHT31 sensor;
bool initialized = false;
float lastT = NAN, lastH = NAN;
}
bool begin(double addr) {
  initialized = false; lastT = NAN; lastH = NAN;
  int raw = static_cast<int>(addr);
  if (raw != 0x44 && raw != 0x45) return false;
  Wire.begin();
  initialized = sensor.begin(static_cast<uint8_t>(raw));
  return initialized;
}
void sample() {
  if (!initialized) { lastT = NAN; lastH = NAN; return; }
  lastT = sensor.readTemperature();
  lastH = sensor.readHumidity();
}
bool ready() { return initialized && isfinite(lastT) && isfinite(lastH); }
float temperature() { return lastT; }
float humidity() { return lastH; }
void setHeater(bool on) { if (initialized) sensor.heater(on); }
}
