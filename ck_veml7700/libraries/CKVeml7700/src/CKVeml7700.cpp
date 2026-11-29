#include "CKVeml7700.h"
#include <Wire.h>
#include <Adafruit_VEML7700.h>
#include <math.h>
namespace CKVeml7700 {
namespace {
Adafruit_VEML7700 sensor;
bool initialized = false;
float lastLux = NAN, lastWhite = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x10) return false;
  Wire.begin();
  initialized = sensor.begin(&Wire);
  lastLux = NAN; lastWhite = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  lastLux = sensor.readLux();
  lastWhite = sensor.readWhite();
}
bool ready() { return initialized && isfinite(lastLux); }
float lux() { return lastLux; }
float white() { return lastWhite; }
}
