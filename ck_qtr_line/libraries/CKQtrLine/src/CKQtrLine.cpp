#include "CKQtrLine.h"
#include <QTRSensors.h>
namespace CKQtrLine {
namespace {
struct Slot { QTRSensors qtr; uint16_t vals[4] = {0}; int pos = 0; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double p0, double p1, double p2, double p3) {
  if (slot < 0 || slot >= 2) return false;
  const uint8_t pins[4] = { static_cast<uint8_t>(p0), static_cast<uint8_t>(p1), static_cast<uint8_t>(p2), static_cast<uint8_t>(p3) };
  slots[slot].qtr.setTypeAnalog();
  slots[slot].qtr.setSensorPins(pins, 4);
  slots[slot].init = true;
  return true;
}
void sample(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init) return;
  slots[slot].qtr.read(slots[slot].vals);
}
void calibrate(int slot) {
  if (slot >= 0 && slot < 2 && slots[slot].init) slots[slot].qtr.calibrate();
}
int channelValue(int slot, double idx) {
  int i = static_cast<int>(idx);
  return (slot >= 0 && slot < 2 && i >= 0 && i < 4) ? static_cast<int>(slots[slot].vals[i]) : 0;
}
int linePosition(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].init) return 0;
  return (slot >= 0 && slot < 2) ? static_cast<int>(slots[slot].qtr.readLineBlack(slots[slot].vals)) : 0;
}
}
}
