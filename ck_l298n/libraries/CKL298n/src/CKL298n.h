#ifndef CK_L298N_H
#define CK_L298N_H

#include <Arduino.h>

namespace CKL298n {
namespace detail {
bool begin(int slot, double enPin, double in1Pin, double in2Pin);
void drive(int slot, double speed);
void stop(int slot);
bool moving(int slot);
}
template <int CH> inline bool begin(double enPin, double in1Pin, double in2Pin) { return detail::begin(CH - 1, enPin, in1Pin, in2Pin); }
template <int CH> inline void drive(double speed) { detail::drive(CH - 1, speed); }
template <int CH> inline void stop() { detail::stop(CH - 1); }
template <int CH> inline bool moving() { return detail::moving(CH - 1); }
}

#endif
