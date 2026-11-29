#include "CKLtr390.h"
#include <Wire.h>
#include <Adafruit_LTR390.h>
#include <math.h>
namespace CKLtr390 {
namespace {
Adafruit_LTR390 sensor;
bool initialized = false, valid = false;
float lastUv = NAN, lastAls = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x53) return false;
  Wire.begin();
  initialized = sensor.begin(&Wire);
  if (initialized) {
    sensor.enable(true);
    sensor.setMode(LTR390_MODE_UVS);
    sensor.setGain(LTR390_GAIN_3);
    sensor.setResolution(LTR390_RESOLUTION_18BIT);
  }
  valid = false; lastUv = NAN; lastAls = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensor.setMode(LTR390_MODE_UVS);
  if (sensor.newDataAvailable()) lastUv = static_cast<float>(sensor.readUVS());
  sensor.setMode(LTR390_MODE_ALS);
  if (sensor.newDataAvailable()) lastAls = static_cast<float>(sensor.readALS());
  valid = true;
}
bool ready() { return initialized && valid; }
float uvRaw() { return lastUv; }
float ambientRaw() { return lastAls; }
}
