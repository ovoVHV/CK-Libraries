#ifndef CK_VL53L1X_H
#define CK_VL53L1X_H

#include <Arduino.h>

namespace CKVl53l1x {
namespace detail {
bool begin(int slot);
void sample(int slot);
void roi(int slot, int width, int height);
bool ready(int slot);
float distanceMm(int slot);
}
template <int CH> inline bool begin() { return detail::begin(CH - 1); }
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline void roi(int width, int height) { detail::roi(CH - 1, width, height); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float distanceMm() { return detail::distanceMm(CH - 1); }
}

#endif
