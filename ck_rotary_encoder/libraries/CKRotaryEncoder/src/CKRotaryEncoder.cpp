#include "CKRotaryEncoder.h"
#include <RotaryEncoder.h>
namespace CKRotaryEncoder {
namespace {
struct Slot { RotaryEncoder* enc = nullptr; bool init = false; };
Slot slots[2];
}
namespace detail {
bool begin(int slot, double pinA, double pinB) {
  if (slot < 0 || slot >= 2) return false;
  delete slots[slot].enc;
  slots[slot].enc = new RotaryEncoder(static_cast<int>(pinA), static_cast<int>(pinB), RotaryEncoder::LatchMode::FOUR3);
  slots[slot].init = true;
  return true;
}
void tick(int slot) {
  if (slot >= 0 && slot < 2 && slots[slot].init && slots[slot].enc) slots[slot].enc->tick();
}
long position(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].enc) ? slots[slot].enc->getPosition() : 0;
}
void setPosition(int slot, double pos) {
  if (slot >= 0 && slot < 2 && slots[slot].enc) slots[slot].enc->setPosition(static_cast<long>(pos));
}
int direction(int slot) {
  if (slot < 0 || slot >= 2 || !slots[slot].enc) return 0;
  return static_cast<int>(slots[slot].enc->getDirection());
}
unsigned long rpm(int slot) {
  return (slot >= 0 && slot < 2 && slots[slot].enc) ? slots[slot].enc->getRPM() : 0;
}
}
}
