#include "CKLis3dh.h"
#include <Wire.h>
#include <Adafruit_LIS3DH.h>
#include <math.h>
namespace CKLis3dh {
namespace {
Adafruit_LIS3DH lis(&Wire);
bool initialized = false, valid = false;
float ax = NAN, ay = NAN, az = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x18 && raw != 0x19) return false;
  Wire.begin();
  initialized = lis.begin(static_cast<uint8_t>(raw));
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensors_event_t ev;
  if (lis.getEvent(&ev)) {
    ax = ev.acceleration.x; ay = ev.acceleration.y; az = ev.acceleration.z;
    valid = true;
  }
}
bool ready() { return initialized && valid; }
float accelX() { return ax; } float accelY() { return ay; } float accelZ() { return az; }
}
