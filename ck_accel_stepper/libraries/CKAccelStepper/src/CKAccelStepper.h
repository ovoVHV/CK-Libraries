#ifndef CK_ACCEL_STEPPER_H
#define CK_ACCEL_STEPPER_H

#include <Arduino.h>

namespace CKAccelStepper {
namespace detail {
bool begin(int slot, double stepPin, double dirPin, double maxSpeed, double accel);
void moveTo(int slot, double pos);
void moveRelative(int slot, double delta);
bool runStep(int slot);
void runBlocking(int slot);
long position(int slot);
void stop(int slot);
}
template <int CH> inline bool begin(double stepPin, double dirPin, double maxSpeed, double accel) { return detail::begin(CH - 1, stepPin, dirPin, maxSpeed, accel); }
template <int CH> inline void moveTo(double pos) { detail::moveTo(CH - 1, pos); }
template <int CH> inline void moveRelative(double delta) { detail::moveRelative(CH - 1, delta); }
template <int CH> inline bool runStep() { return detail::runStep(CH - 1); }
template <int CH> inline void runBlocking() { detail::runBlocking(CH - 1); }
template <int CH> inline long position() { return detail::position(CH - 1); }
template <int CH> inline void stop() { detail::stop(CH - 1); }
}

#endif
