#include "CKServoEasing.h"
#include <ServoEasing.hpp>
namespace CKServoEasing {
namespace {
ServoEasing* servos[2] = {nullptr, nullptr};
bool init[2] = {false, false};
}
namespace detail {
bool attach(int slot, double pin, double startAngle) {
  if (slot < 0 || slot >= 2) return false;
  delete servos[slot];
  servos[slot] = new ServoEasing();
  servos[slot]->attach(static_cast<int>(pin), static_cast<int>(startAngle));
  servos[slot]->setEasingType(EASE_CUBIC_IN_OUT);
  init[slot] = true;
  return true;
}
void setSpeed(int slot, double degPerSec) {
  if (slot >= 0 && slot < 2 && init[slot] && servos[slot]) servos[slot]->setSpeed(static_cast<uint_fast16_t>(degPerSec));
}
void easeTo(int slot, double targetAngle) {
  if (slot >= 0 && slot < 2 && init[slot] && servos[slot]) servos[slot]->easeTo(static_cast<int>(targetAngle));
}
int currentAngle(int slot) {
  return (slot >= 0 && slot < 2 && init[slot] && servos[slot]) ? servos[slot]->getCurrentAngle() : 0;
}
}
}
