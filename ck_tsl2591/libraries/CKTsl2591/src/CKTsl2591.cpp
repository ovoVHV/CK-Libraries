#include "CKTsl2591.h"
#include <Wire.h>
#include <Adafruit_TSL2591.h>
#include <math.h>
namespace CKTsl2591 {
namespace {
Adafruit_TSL2591 sensor(2591);
bool initialized = false;
float lastLux = NAN, lastVis = NAN, lastIr = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x29) return false;
  Wire.begin();
  initialized = sensor.begin(&Wire, 0x29);
  if (initialized) {
    sensor.setGain(TSL2591_GAIN_MED);
    sensor.setTiming(TSL2591_INTEGRATIONTIME_300MS);
  }
  lastLux = NAN; lastVis = NAN; lastIr = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  uint32_t lum = sensor.getFullLuminosity();
  uint16_t ir = lum >> 16;
  uint16_t full = lum & 0xFFFF;
  lastIr = ir;
  lastVis = (full >= ir) ? static_cast<float>(full - ir) : 0.0f;
  lastLux = sensor.calculateLux(full, ir);
}
bool ready() { return initialized && isfinite(lastLux); }
float lux() { return lastLux; }
float visible() { return lastVis; }
float infrared() { return lastIr; }
}
