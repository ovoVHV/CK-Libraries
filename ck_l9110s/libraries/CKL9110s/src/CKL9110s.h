#ifndef CK_L9110S_H
#define CK_L9110S_H

#include <Arduino.h>

namespace CKL9110s {
namespace detail {
bool begin(int slot, double fwdPin, double revPin);
void forward(int slot);
void reverse(int slot);
void stop(int slot);
}
template <int CH> inline bool begin(double fwdPin, double revPin) { return detail::begin(CH - 1, fwdPin, revPin); }
template <int CH> inline void forward() { detail::forward(CH - 1); }
template <int CH> inline void reverse() { detail::reverse(CH - 1); }
template <int CH> inline void stop() { detail::stop(CH - 1); }
}

#endif
