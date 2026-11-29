#include "CKEsp32Servo.h"
#include <ESP32Servo.h>
namespace CKEsp32Servo {
namespace {
Servo servos[2];
bool attached[2] = {false, false};
}
namespace detail {
bool attach(int slot, double pin) {
  if (slot < 0 || slot >= 2) return false;
  if (attached[slot]) servos[slot].detach();
  servos[slot].setPeriodHertz(50);
  servos[slot].attach(static_cast<int>(pin), 500, 2500);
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
void writeUs(int slot, double us) {
  if (slot >= 0 && slot < 2 && attached[slot]) servos[slot].writeMicroseconds(static_cast<int>(us));
}
void detach(int slot) {
  if (slot >= 0 && slot < 2 && attached[slot]) { servos[slot].detach(); attached[slot] = false; }
}
}
}
