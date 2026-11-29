#include "CKBme680.h"
#include <Wire.h>
#include <Adafruit_BME680.h>
#include <math.h>
namespace CKBme680 {
namespace {
Adafruit_BME680 sensor(&Wire);
bool initialized = false, valid = false;
float lastT = NAN, lastH = NAN, lastP = NAN, lastG = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x76 && raw != 0x77) return false;
  Wire.begin();
  initialized = sensor.begin(static_cast<uint8_t>(raw), true);
  if (initialized) sensor.setGasHeater(320, 150);
  valid = false; lastT = NAN; lastH = NAN; lastP = NAN; lastG = NAN;
  return initialized;
}
void sample() {
  if (!initialized || !sensor.performReading()) return;
  lastT = sensor.readTemperature();
  lastH = sensor.readHumidity();
  lastP = sensor.readPressure() / 100.0f;
  lastG = sensor.readGas() / 1000.0f;
  valid = true;
}
bool ready() { return initialized && valid; }
float temperature() { return lastT; }
float humidity() { return lastH; }
float pressureHpa() { return lastP; }
float gasKOhm() { return lastG; }
}
