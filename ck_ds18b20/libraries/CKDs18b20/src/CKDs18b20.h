#ifndef CK_DS18B20_H
#define CK_DS18B20_H

#include <Arduino.h>

namespace CKDs18b20 {
namespace detail {
bool begin(int slot, double pin);
void sample(int slot);
bool ready(int slot);
float temperature(int slot);
int deviceCount(int slot);
}
template <int CH> inline bool begin(double pin) { return detail::begin(CH - 1, pin); }
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float temperature() { return detail::temperature(CH - 1); }
template <int CH> inline int deviceCount() { return detail::deviceCount(CH - 1); }
}

#endif
