#include "CKHmc5883l.h"
#include <Wire.h>
#include <Adafruit_HMC5883_U.h>
#include <math.h>
namespace CKHmc5883l {
namespace {
Adafruit_HMC5883_Unified mag(12345);
bool initialized = false, valid = false;
float mx = NAN, my = NAN, mz = NAN, head = NAN;
}
bool begin(double addr) {
  if (static_cast<int>(addr) != 0x1E) return false;
  Wire.begin();
  initialized = mag.begin();
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensors_event_t ev;
  if (mag.getEvent(&ev)) {
    mx = ev.magnetic.x; my = ev.magnetic.y; mz = ev.magnetic.z;
    float h = atan2(my, mx) * 180.0f / 3.14159265f;
    if (h < 0.0f) h += 360.0f;
    head = h; valid = true;
  }
}
bool ready() { return initialized && valid; }
float magX() { return mx; } float magY() { return my; } float magZ() { return mz; }
float headingDeg() { return head; }
}
