#ifndef CK_CYTRON_MD_H
#define CK_CYTRON_MD_H

#include <Arduino.h>

namespace CKCytronMd {
namespace detail {
bool begin(int slot, double pwmPin, double dirPin);
void setSpeed(int slot, double speed);
}
template <int CH> inline bool begin(double pwmPin, double dirPin) { return detail::begin(CH - 1, pwmPin, dirPin); }
template <int CH> inline void setSpeed(double speed) { detail::setSpeed(CH - 1, speed); }
}

#endif
