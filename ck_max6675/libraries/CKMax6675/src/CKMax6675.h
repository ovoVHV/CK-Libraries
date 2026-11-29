#ifndef CK_MAX6675_H
#define CK_MAX6675_H

#include <Arduino.h>

namespace CKMax6675 {
namespace detail {
bool begin(int slot, double sckPin, double csPin, double misoPin);
void sample(int slot);
bool ready(int slot);
float temperature(int slot);
}
template <int CH> inline bool begin(double sckPin, double csPin, double misoPin) {
  return detail::begin(CH - 1, sckPin, csPin, misoPin);
}
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float temperature() { return detail::temperature(CH - 1); }
}

#endif
