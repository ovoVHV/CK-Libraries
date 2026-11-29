#include "CKScd30.h"
#include <Wire.h>
#include <SensirionI2cScd30.h>
#include <math.h>
namespace CKScd30 {
namespace {
SensirionI2cScd30 sensor;
bool initialized = false, valid = false;
float lastCo2 = NAN, lastT = NAN, lastH = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x61) return false;
  Wire.begin();
  sensor.begin(Wire, 0x61);
  initialized = (sensor.startPeriodicMeasurement(0) == 0);
  valid = false; lastCo2 = NAN; lastT = NAN; lastH = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  uint16_t flag = 0;
  if (sensor.getDataReady(flag) == 0 && flag) {
    float c = NAN, t = NAN, h = NAN;
    if (sensor.readMeasurementData(c, t, h) == 0) {
      lastCo2 = c; lastT = t; lastH = h; valid = true;
    }
  }
}
bool ready() { return initialized && valid; }
float co2() { return lastCo2; }
float temperature() { return lastT; }
float humidity() { return lastH; }
}
