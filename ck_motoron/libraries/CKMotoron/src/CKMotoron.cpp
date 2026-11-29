#include "CKMotoron.h"
#include <Wire.h>
#include <Motoron.h>

namespace CKMotoron {
namespace {
MotoronI2C* mc = nullptr;
bool initialized = false;
}

bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 1 || raw > 127) return false;
  delete mc;
  mc = new MotoronI2C(static_cast<uint8_t>(raw));
  Wire.begin();
  mc->setBus(&Wire);
  mc->reinitialize();
  mc->disableCommandTimeout();
  mc->clearResetFlag();
  mc->setMaxAcceleration(1, 200);
  mc->setMaxDeceleration(1, 200);
  mc->setMaxAcceleration(2, 200);
  mc->setMaxDeceleration(2, 200);
  initialized = true;
  return true;
}

void setSpeed(double motor, double speed) {
  if (!initialized || !mc) return;
  int m = static_cast<int>(motor);
  if (m < 1 || m > 3) return;
  int s = static_cast<int>(speed);
  if (s > 800) s = 800;
  if (s < -800) s = -800;
  mc->setSpeed(static_cast<uint8_t>(m), static_cast<int16_t>(s));
}

void stopAll() {
  if (!initialized || !mc) return;
  mc->setSpeed(1, 0);
  mc->setSpeed(2, 0);
}
}
