#include "CKHx711.h"
#include <HX711.h>
#include <math.h>
namespace CKHx711 {
namespace {
struct Slot { HX711 hx; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double doutPin, double sckPin, double scale) {
  if (slot < 0 || slot >= 2) return false;
  slots[slot].hx.begin(static_cast<byte>(doutPin), static_cast<byte>(sckPin));
  if (scale != 0.0) slots[slot].hx.set_scale(static_cast<float>(scale));
  slots[slot].init = true;
  return true;
}
void tare(int slot) {
  if (slot >= 0 && slot < 2 && slots[slot].init) slots[slot].hx.tare(5);
}
bool ready(int slot) {
  return slot >= 0 && slot < 2 && slots[slot].init && slots[slot].hx.is_ready();
}
float weight(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].init) ? slots[slot].hx.get_units(5) : NAN;
}
long rawAverage(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].init) ? slots[slot].hx.read_average(5) : 0;
}
}
}
