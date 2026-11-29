#include "CKAdafruitMotorV2.h"
#include <Wire.h>
#include <Adafruit_MotorShield.h>
namespace CKAdafruitMotorV2 {
namespace {
Adafruit_MotorShield* afms = nullptr;
bool initialized = false;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 0x60 || raw > 0x7F) return false;
  delete afms;
  afms = new Adafruit_MotorShield(static_cast<uint8_t>(raw));
  Wire.begin();
  initialized = afms->begin();
  return initialized;
}
void runMotor(double port, double speed) {
  if (!initialized || !afms) return;
  int p = static_cast<int>(port);
  if (p < 1 || p > 4) return;
  Adafruit_DCMotor* m = afms->getMotor(static_cast<uint8_t>(p));
  if (!m) return;
  int s = static_cast<int>(speed);
  if (s == 0) { m->run(RELEASE); return; }
  int mag = s < 0 ? -s : s;
  if (mag > 255) mag = 255;
  m->setSpeed(static_cast<uint8_t>(mag));
  m->run(s > 0 ? FORWARD : BACKWARD);
}
void releaseMotor(double port) {
  if (!initialized || !afms) return;
  int p = static_cast<int>(port);
  if (p < 1 || p > 4) return;
  Adafruit_DCMotor* m = afms->getMotor(static_cast<uint8_t>(p));
  if (m) m->run(RELEASE);
}
}
