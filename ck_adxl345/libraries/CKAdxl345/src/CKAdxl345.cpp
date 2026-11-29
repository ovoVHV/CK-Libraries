#include "CKAdxl345.h"
#include <Wire.h>
#include <Adafruit_ADXL345_U.h>
#include <math.h>
namespace CKAdxl345 {
namespace {
Adafruit_ADXL345_Unified accel(12345);
bool initialized = false, valid = false;
float ax = NAN, ay = NAN, az = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x53 && raw != 0x1D) return false;
  Wire.begin();
  initialized = accel.begin(static_cast<uint8_t>(raw));
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensors_event_t ev;
  if (accel.getEvent(&ev)) {
    ax = ev.acceleration.x; ay = ev.acceleration.y; az = ev.acceleration.z;
    valid = true;
  }
}
bool ready() { return initialized && valid; }
float accelX() { return ax; } float accelY() { return ay; } float accelZ() { return az; }
}
