#ifndef CK_HX711_H
#define CK_HX711_H

#include <Arduino.h>

namespace CKHx711 {
namespace detail {
bool begin(int slot, double doutPin, double sckPin, double scale);
void tare(int slot);
bool ready(int slot);
float weight(int slot);
long rawAverage(int slot);
}
template <int CH> inline bool begin(double doutPin, double sckPin, double scale) { return detail::begin(CH - 1, doutPin, sckPin, scale); }
template <int CH> inline void tare() { detail::tare(CH - 1); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float weight() { return detail::weight(CH - 1); }
template <int CH> inline long rawAverage() { return detail::rawAverage(CH - 1); }
}

#endif
