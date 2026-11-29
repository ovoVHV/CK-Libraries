#ifndef CK_VNH5019_H
#define CK_VNH5019_H

#include <Arduino.h>

namespace CKVnh5019 {
namespace detail {
bool begin(int slot);
void setSpeeds(int slot, double s1, double s2);
void setBrakes(int slot, double b1, double b2);
unsigned int currentMa(int slot, double motor);
}
template <int CH> inline bool begin() { return detail::begin(CH - 1); }
template <int CH> inline void setSpeeds(double s1, double s2) { detail::setSpeeds(CH - 1, s1, s2); }
template <int CH> inline void setBrakes(double b1, double b2) { detail::setBrakes(CH - 1, b1, b2); }
template <int CH> inline unsigned int currentMa(double motor) { return detail::currentMa(CH - 1, motor); }
}

#endif
