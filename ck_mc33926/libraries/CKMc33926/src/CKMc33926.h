#ifndef CK_MC33926_H
#define CK_MC33926_H

#include <Arduino.h>

namespace CKMc33926 {
namespace detail {
bool begin(int slot);
void setSpeeds(int slot, double s1, double s2);
unsigned int currentMa(int slot, double motor);
bool hasFault(int slot);
}
template <int CH> inline bool begin() { return detail::begin(CH - 1); }
template <int CH> inline void setSpeeds(double s1, double s2) { detail::setSpeeds(CH - 1, s1, s2); }
template <int CH> inline unsigned int currentMa(double motor) { return detail::currentMa(CH - 1, motor); }
template <int CH> inline bool hasFault() { return detail::hasFault(CH - 1); }
}

#endif
