#include "CKAs5600.h"
#include <Wire.h>
#include <AS5600.h>
#include <math.h>
namespace CKAs5600 {
namespace {
AS5600 enc(&Wire);
bool initialized = false, magOk = false;
float lastDeg = NAN, lastRpm = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x36) return false;
  Wire.begin();
  initialized = enc.begin();
  lastDeg = NAN; lastRpm = NAN; magOk = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  magOk = enc.detectMagnet();
  lastDeg = enc.rawAngle() * AS5600_RAW_TO_DEGREES;
  lastRpm = enc.getAngularSpeed(AS5600_MODE_RPM);
}
bool ready() { return initialized && isfinite(lastDeg); }
float angleDeg() { return lastDeg; }
float rpm() { return lastRpm; }
bool magnetDetected() { return magOk; }
}
