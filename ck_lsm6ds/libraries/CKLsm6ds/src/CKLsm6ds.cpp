#include "CKLsm6ds.h"
#include <Wire.h>
#include <Adafruit_LSM6DSOX.h>
#include <math.h>
namespace CKLsm6ds {
namespace {
Adafruit_LSM6DSOX imu;
bool initialized = false, valid = false;
float ax = NAN, ay = NAN, az = NAN, gx = NAN, gy = NAN, gz = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x6A && raw != 0x6B) return false;
  Wire.begin();
  initialized = imu.begin_I2C(static_cast<uint8_t>(raw), &Wire);
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensors_event_t a, g, t;
  if (imu.getEvent(&a, &g, &t)) {
    ax = a.acceleration.x; ay = a.acceleration.y; az = a.acceleration.z;
    gx = g.gyro.x; gy = g.gyro.y; gz = g.gyro.z;
    valid = true;
  }
}
bool ready() { return initialized && valid; }
float accelX() { return ax; } float accelY() { return ay; } float accelZ() { return az; }
float gyroX() { return gx; } float gyroY() { return gy; } float gyroZ() { return gz; }
}
