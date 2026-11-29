#ifndef CK_STEPPER_4WIRE_H
#define CK_STEPPER_4WIRE_H

#include <Arduino.h>

namespace CKStepper4Wire {
namespace detail {
bool begin(int slot, double stepsPerRev, double p1, double p2, double p3, double p4);
void setRpm(int slot, double rpm);
void stepMove(int slot, double steps);
}
template <int CH> inline bool begin(double stepsPerRev, double p1, double p2, double p3, double p4) { return detail::begin(CH - 1, stepsPerRev, p1, p2, p3, p4); }
template <int CH> inline void setRpm(double rpm) { detail::setRpm(CH - 1, rpm); }
template <int CH> inline void stepMove(double steps) { detail::stepMove(CH - 1, steps); }
}

#endif
