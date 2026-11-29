#include "CKBno055.h"
#include <Wire.h>
#include <Adafruit_BNO055.h>
#include <math.h>
namespace CKBno055 {
namespace {
Adafruit_BNO055* bno = nullptr;
bool initialized = false, valid = false;
float yaw = NAN, r = NAN, p = NAN, temp = NAN;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x28 && raw != 0x29) return false;
  delete bno;
  bno = new Adafruit_BNO055(55, static_cast<uint8_t>(raw), &Wire);
  Wire.begin();
  initialized = bno->begin();
  if (initialized) bno->setExtCrystalUse(true);
  valid = false;
  return initialized;
}
void sample() {
  if (!initialized || !bno) return;
  imu::Vector<3> euler = bno->getVector(Adafruit_BNO055::VECTOR_EULER);
  yaw = euler.x(); r = euler.y(); p = euler.z();
  temp = bno->getTemp();
  valid = true;
}
bool ready() { return initialized && valid; }
float heading() { return yaw; } float roll() { return r; } float pitch() { return p; }
float temperature() { return temp; }
}
