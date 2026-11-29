#ifndef CK_ESP32_SERVO_H
#define CK_ESP32_SERVO_H

#include <Arduino.h>

namespace CKEsp32Servo {
namespace detail {
bool attach(int slot, double pin);
void writeAngle(int slot, double deg);
int readAngle(int slot);
void writeUs(int slot, double us);
void detach(int slot);
}
template <int CH> inline bool attach(double pin) { return detail::attach(CH - 1, pin); }
template <int CH> inline void writeAngle(double deg) { detail::writeAngle(CH - 1, deg); }
template <int CH> inline int readAngle() { return detail::readAngle(CH - 1); }
template <int CH> inline void writeUs(double us) { detail::writeUs(CH - 1, us); }
template <int CH> inline void detach() { detail::detach(CH - 1); }
}

#endif
