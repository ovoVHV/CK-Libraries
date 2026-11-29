#ifndef CK_DHT22_H
#define CK_DHT22_H

#include <Arduino.h>

namespace CKDht22 {
namespace detail {
bool begin(int slot, double pin);
void sample(int slot);
bool ready(int slot);
float temperature(int slot);
float humidity(int slot);
float heatIndex(int slot);
}
template <int CH> inline bool begin(double pin) { return detail::begin(CH - 1, pin); }
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float temperature() { return detail::temperature(CH - 1); }
template <int CH> inline float humidity() { return detail::humidity(CH - 1); }
template <int CH> inline float heatIndex() { return detail::heatIndex(CH - 1); }
}

#endif
