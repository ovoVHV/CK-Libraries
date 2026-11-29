#include "CKL9110s.h"
#include <L9110.h>
namespace CKL9110s {
namespace {
L9110* motors[2] = {nullptr, nullptr};
}
namespace detail {
bool begin(int slot, double fwdPin, double revPin) {
  if (slot < 0 || slot >= 2) return false;
  delete motors[slot];
  motors[slot] = new L9110(static_cast<uint8_t>(fwdPin), static_cast<uint8_t>(revPin));
  motors[slot]->begin();
  return true;
}
void forward(int slot) { if (slot >= 0 && slot < 2 && motors[slot]) motors[slot]->forward(); }
void reverse(int slot) { if (slot >= 0 && slot < 2 && motors[slot]) motors[slot]->reverse(); }
void stop(int slot) { if (slot >= 0 && slot < 2 && motors[slot]) motors[slot]->stop(); }
}
}
