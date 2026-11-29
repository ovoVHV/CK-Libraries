#include "CKPositionServo.h"
#include <Servo.h>
namespace CKPositionServo {
namespace {
Servo servos[2];
bool attached[2] = {false, false};
}
namespace detail {
bool attach(int slot, double pin) {
  if (slot < 0 || slot >= 2) return false;
  if (attached[slot]) servos[slot].detach();
  servos[slot].attach(static_cast<int>(pin));
  attached[slot] = servos[slot].attached();
  return attached[slot];
}
void writeAngle(int slot, double deg) {
  if (slot < 0 || slot >= 2 || !attached[slot]) return;
  int a = static_cast<int>(deg);
  if (a < 0) a = 0; if (a > 180) a = 180;
  servos[slot].write(a);
}
int readAngle(int slot) {
  return (slot >= 0 && slot < 2 && attached[slot]) ? servos[slot].read() : -1;
}
void detach(int slot) {
  if (slot >= 0 && slot < 2 && attached[slot]) { servos[slot].detach(); attached[slot] = false; }
}
}
}
