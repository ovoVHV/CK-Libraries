#include "CKCytronMd.h"
#include <CytronMotorDriver.h>
namespace CKCytronMd {
namespace {
CytronMD* motors[2] = {nullptr, nullptr};
}
namespace detail {
bool begin(int slot, double pwmPin, double dirPin) {
  if (slot < 0 || slot >= 2) return false;
  delete motors[slot];
  motors[slot] = new CytronMD(PWM_DIR, static_cast<uint8_t>(pwmPin), static_cast<uint8_t>(dirPin));
  motors[slot]->setSpeed(0);
  return true;
}
void setSpeed(int slot, double speed) {
  if (slot >= 0 && slot < 2 && motors[slot]) {
    int s = static_cast<int>(speed);
    if (s > 255) s = 255; if (s < -255) s = -255;
    motors[slot]->setSpeed(static_cast<int16_t>(s));
  }
}
}
}
