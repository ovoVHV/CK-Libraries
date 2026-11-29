#include "CKMlx90614.h"
#include <Wire.h>
#include <Adafruit_MLX90614.h>
#include <math.h>
namespace CKMlx90614 {
namespace {
Adafruit_MLX90614 sensor;
bool initialized = false;
float lastObj = NAN, lastAmb = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x5A) return false;
  Wire.begin();
  initialized = sensor.begin(0x5A, &Wire);
  lastObj = NAN; lastAmb = NAN;
  return initialized;
}
void sample() {
  if (!initialized) { lastObj = NAN; lastAmb = NAN; return; }
  lastObj = static_cast<float>(sensor.readObjectTempC());
  lastAmb = static_cast<float>(sensor.readAmbientTempC());
}
bool ready() { return initialized && isfinite(lastObj); }
float objectTemp() { return lastObj; }
float ambientTemp() { return lastAmb; }
}
