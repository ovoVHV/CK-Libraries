#include "CKCcs811.h"
#include <Wire.h>
#include <Adafruit_CCS811.h>
#include <math.h>
namespace CKCcs811 {
namespace {
Adafruit_CCS811 sensor;
bool initialized = false, valid = false;
float lastEco2 = NAN, lastTvoc = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x5A && raw != 0x5B) return false;
  Wire.begin();
  initialized = sensor.begin(static_cast<uint8_t>(raw), &Wire);
  valid = false; lastEco2 = NAN; lastTvoc = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  if (sensor.available() && !sensor.readData()) {
    lastEco2 = sensor.geteCO2();
    lastTvoc = sensor.getTVOC();
    valid = true;
  }
}
bool ready() { return initialized && valid; }
float eco2() { return lastEco2; }
float tvoc() { return lastTvoc; }
void setEnv(double humPct, double tempC) {
  if (initialized) sensor.setEnvironmentalData(static_cast<float>(humPct), static_cast<float>(tempC));
}
}
