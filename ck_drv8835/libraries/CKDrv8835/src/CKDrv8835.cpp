#include "CKDrv8835.h"
#include <DRV8835MotorShield.h>
namespace CKDrv8835 {
namespace {
DRV8835MotorShield* drv[2] = {nullptr, nullptr};
}
namespace detail {
bool begin(int slot, double m1Dir, double m1Pwm, double m2Dir, double m2Pwm) {
  if (slot < 0 || slot >= 2) return false;
  delete drv[slot];
  drv[slot] = new DRV8835MotorShield(static_cast<uint8_t>(m1Dir), static_cast<uint8_t>(m1Pwm), static_cast<uint8_t>(m2Dir), static_cast<uint8_t>(m2Pwm));
  drv[slot]->setSpeeds(0, 0);
  return true;
}
void setSpeeds(int slot, double s1, double s2) {
  if (slot >= 0 && slot < 2 && drv[slot]) drv[slot]->setSpeeds(static_cast<int>(s1), static_cast<int>(s2));
}
void stopAll(int slot) {
  if (slot >= 0 && slot < 2 && drv[slot]) drv[slot]->setSpeeds(0, 0);
}
}
}
