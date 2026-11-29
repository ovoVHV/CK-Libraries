#include "CKSgp30.h"
#include <Wire.h>
#include <Adafruit_SGP30.h>
#include <math.h>
namespace CKSgp30 {
namespace {
Adafruit_SGP30 sensor;
bool initialized = false, valid = false;
float lastEco2 = NAN, lastTvoc = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x58) return false;
  Wire.begin();
  initialized = sensor.begin(&Wire, true);
  valid = false; lastEco2 = NAN; lastTvoc = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  if (sensor.IAQmeasure()) { lastEco2 = sensor.eCO2; lastTvoc = sensor.TVOC; valid = true; }
}
bool ready() { return initialized && valid; }
float eco2() { return lastEco2; }
float tvoc() { return lastTvoc; }
}
