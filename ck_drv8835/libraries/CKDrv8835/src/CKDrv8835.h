#ifndef CK_DRV8835_H
#define CK_DRV8835_H

#include <Arduino.h>

namespace CKDrv8835 {
namespace detail {
bool begin(int slot, double m1Dir, double m1Pwm, double m2Dir, double m2Pwm);
void setSpeeds(int slot, double s1, double s2);
void stopAll(int slot);
}
template <int CH> inline bool begin(double m1Dir, double m1Pwm, double m2Dir, double m2Pwm) { return detail::begin(CH - 1, m1Dir, m1Pwm, m2Dir, m2Pwm); }
template <int CH> inline void setSpeeds(double s1, double s2) { detail::setSpeeds(CH - 1, s1, s2); }
template <int CH> inline void stopAll() { detail::stopAll(CH - 1); }
}

#endif
