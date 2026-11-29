#include "CKVnh5019.h"
#include <DualVNH5019MotorShield.h>
namespace CKVnh5019 {
namespace {
DualVNH5019MotorShield shields[2];
bool init[2] = {false, false};
}
namespace detail {
bool begin(int slot) {
  if (slot < 0 || slot >= 2) return false;
  shields[slot].init(); init[slot] = true;
  return true;
}
void setSpeeds(int slot, double s1, double s2) {
  if (slot >= 0 && slot < 2 && init[slot]) shields[slot].setSpeeds(static_cast<int>(s1), static_cast<int>(s2));
}
void setBrakes(int slot, double b1, double b2) {
  if (slot >= 0 && slot < 2 && init[slot]) shields[slot].setBrakes(static_cast<int>(b1), static_cast<int>(b2));
}
unsigned int currentMa(int slot, double motor) {
  if (slot < 0 || slot >= 2 || !init[slot]) return 0;
  return (static_cast<int>(motor) == 2) ? shields[slot].getM2CurrentMilliamps() : shields[slot].getM1CurrentMilliamps();
}
}
}
