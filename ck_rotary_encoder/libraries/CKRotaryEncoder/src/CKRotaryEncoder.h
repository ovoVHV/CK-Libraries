#ifndef CK_ROTARY_ENCODER_H
#define CK_ROTARY_ENCODER_H

#include <Arduino.h>

namespace CKRotaryEncoder {
namespace detail {
bool begin(int slot, double pinA, double pinB);
void tick(int slot);
long position(int slot);
void setPosition(int slot, double pos);
int direction(int slot);
unsigned long rpm(int slot);
}
template <int CH> inline bool begin(double pinA, double pinB) { return detail::begin(CH - 1, pinA, pinB); }
template <int CH> inline void tick() { detail::tick(CH - 1); }
template <int CH> inline long position() { return detail::position(CH - 1); }
template <int CH> inline void setPosition(double pos) { detail::setPosition(CH - 1, pos); }
template <int CH> inline int direction() { return detail::direction(CH - 1); }
template <int CH> inline unsigned long rpm() { return detail::rpm(CH - 1); }
}

#endif
