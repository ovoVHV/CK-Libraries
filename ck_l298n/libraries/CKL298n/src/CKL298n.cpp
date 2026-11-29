#include "CKL298n.h"
#include <L298N.h>
namespace CKL298n {
namespace {
L298N* motors[2] = {nullptr, nullptr};
}
namespace detail {
bool begin(int slot, double enPin, double in1Pin, double in2Pin) {
  if (slot < 0 || slot >= 2) return false;
  delete motors[slot];
  motors[slot] = new L298N(static_cast<uint8_t>(enPin), static_cast<uint8_t>(in1Pin), static_cast<uint8_t>(in2Pin));
  motors[slot]->stop();
  return true;
}
void drive(int slot, double speed) {
  if (slot < 0 || slot >= 2 || !motors[slot]) return;
  int s = static_cast<int>(speed);
  if (s == 0) { motors[slot]->stop(); return; }
  int mag = s < 0 ? -s : s;
  if (mag > 255) mag = 255;
  motors[slot]->setSpeed(static_cast<unsigned short>(mag));
  if (s > 0) motors[slot]->forward(); else motors[slot]->backward();
}
void stop(int slot) { if (slot >= 0 && slot < 2 && motors[slot]) motors[slot]->stop(); }
bool moving(int slot) { return (slot >= 0 && slot < 2 && motors[slot]) ? motors[slot]->isMoving() : false; }
}
}
