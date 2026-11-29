#include "CKScd4x.h"
#include <Wire.h>
#include <SensirionI2cScd4x.h>
#include <math.h>
namespace CKScd4x {
namespace {
SensirionI2cScd4x sensor;
bool initialized = false, valid = false;
float lastCo2 = NAN, lastT = NAN, lastH = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x62) return false;
  Wire.begin();
  sensor.begin(Wire, 0x62);
  sensor.stopPeriodicMeasurement();
  initialized = (sensor.startPeriodicMeasurement() == 0);
  valid = false; lastCo2 = NAN; lastT = NAN; lastH = NAN;
  return initialized;
}
void sample() {
  if (!initialized) return;
  bool dataReady = false;
  if (sensor.getDataReadyStatus(dataReady) == 0 && dataReady) {
    uint16_t co2Raw = 0; float t = NAN, h = NAN;
    if (sensor.readMeasurement(co2Raw, t, h) == 0) {
      lastCo2 = co2Raw; lastT = t; lastH = h; valid = true;
    }
  }
}
bool ready() { return initialized && valid; }
float co2() { return lastCo2; }
float temperature() { return lastT; }
float humidity() { return lastH; }
}
