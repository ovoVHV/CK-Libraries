#ifndef CK_SERVO_EASING_H
#define CK_SERVO_EASING_H

#include <Arduino.h>

namespace CKServoEasing {
namespace detail {
bool attach(int slot, double pin, double startAngle);
void setSpeed(int slot, double degPerSec);
void easeTo(int slot, double targetAngle);
int currentAngle(int slot);
}
template <int CH> inline bool attach(double pin, double startAngle) { return detail::attach(CH - 1, pin, startAngle); }
template <int CH> inline void setSpeed(double degPerSec) { detail::setSpeed(CH - 1, degPerSec); }
template <int CH> inline void easeTo(double targetAngle) { detail::easeTo(CH - 1, targetAngle); }
template <int CH> inline int currentAngle() { return detail::currentAngle(CH - 1); }
}

#endif
