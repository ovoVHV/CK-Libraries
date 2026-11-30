#include "CKVl53l1x.h"
#include <Wire.h>
#include <VL53L1X.h>
#include <math.h>
namespace CKVl53l1x {
namespace {
struct Slot { VL53L1X dev; float mm = NAN; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot) {
  if (slot < 0 || slot >= 2) return false;
  Wire.begin();
  slots[slot].mm = NAN;
  slots[slot].dev.setTimeout(500); slots[slot].init = slots[slot].dev.init(); if (slots[slot].init) { slots[slot].dev.setDistanceMode(VL53L1X::Long); }
  return slots[slot].init;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init) return;
  uint16_t d = slots[slot].dev.readSingle(); slots[slot].mm = slots[slot].dev.timeoutOccurred() ? NAN : static_cast<float>(d);
}
void roi(int slot, int width, int height) {
  if (slot < 0 || slot >= 2 || !slots[slot].init ||
      width < 4 || width > 16 || height < 4 || height > 16) return;
  slots[slot].dev.setROISize(width, height);
  slots[slot].mm = NAN;
}
bool ready(int slot) { return slot >= 0 && slot < 2 && slots[slot].init && isfinite(slots[slot].mm); }
float distanceMm(int slot) { return (slot >= 0 && slot < 2) ? slots[slot].mm : NAN; }
}
}
