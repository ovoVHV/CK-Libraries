#ifndef CK_HCSR04_H
#define CK_HCSR04_H

#include <Arduino.h>

namespace CKHcsr04 {
namespace detail {
bool begin(int slot, double trigPin, double echoPin);
void sample(int slot);
bool ready(int slot);
float distanceCm(int slot);
}
template <int CH> inline bool begin(double trigPin, double echoPin) { return detail::begin(CH - 1, trigPin, echoPin); }
template <int CH> inline void sample() { detail::sample(CH - 1); }
template <int CH> inline bool ready() { return detail::ready(CH - 1); }
template <int CH> inline float distanceCm() { return detail::distanceCm(CH - 1); }
}

#endif
