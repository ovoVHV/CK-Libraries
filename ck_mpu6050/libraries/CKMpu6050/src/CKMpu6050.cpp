#include "CKMpu6050.h"
#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <math.h>
namespace CKMpu6050 {
namespace {
Adafruit_MPU6050 mpu;
bool initialized = false, valid = false;
float ax = NAN, ay = NAN, az = NAN, gx = NAN, gy = NAN, gz = NAN, temp = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x68 && raw != 0x69) return false;
  Wire.begin();
  initialized = mpu.begin(static_cast<uint8_t>(raw), &Wire);
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized) return;
  sensors_event_t a, g, t;
  if (mpu.getEvent(&a, &g, &t)) {
    ax = a.acceleration.x; ay = a.acceleration.y; az = a.acceleration.z;
    gx = g.gyro.x; gy = g.gyro.y; gz = g.gyro.z;
    temp = t.temperature; valid = true;
  }
}
bool ready() { return initialized && valid; }
float accelX() { return ax; } float accelY() { return ay; } float accelZ() { return az; }
float gyroX() { return gx; } float gyroY() { return gy; } float gyroZ() { return gz; }
float temperature() { return temp; }
}
