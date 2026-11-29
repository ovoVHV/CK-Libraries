#ifndef CK_VL6180X_H
#define CK_VL6180X_H

#include <Arduino.h>

namespace CKVl6180x {
namespace detail {
bool begin(int slot);
void sample(int slot);
bool ready(int slot);
float distanceMm(int slot);
}
template <int CH> inline bool begin() { return detail::begin(CH - 1); }
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float distanceMm() { return detail::distanceMm(CH - 1); }
}

#endif
