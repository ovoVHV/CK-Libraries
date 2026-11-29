#include "CKVl6180x.h"
#include <Wire.h>
#include <VL6180X.h>
#include <math.h>
namespace CKVl6180x {
namespace {
struct Slot { VL6180X dev; float mm = NAN; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot) {
  if (slot < 0 || slot >= 2) return false;
  Wire.begin();
  slots[slot].mm = NAN;
  slots[slot].dev.init(); slots[slot].dev.configureDefault(); slots[slot].dev.setTimeout(500); slots[slot].init = true;
  return slots[slot].init;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init) return;
  uint8_t d = slots[slot].dev.readRangeSingleMillimeters(); slots[slot].mm = slots[slot].dev.timeoutOccurred() ? NAN : static_cast<float>(d);
}
bool ready(int slot) { return slot >= 0 && slot < 2 && slots[slot].init && isfinite(slots[slot].mm); }
float distanceMm(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].mm : NAN; }
}
}
