#pragma once
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#define ARDUINO 10819
typedef bool boolean;
typedef uint8_t byte;
inline void delay(unsigned long) {}
extern unsigned long clockMs;
inline unsigned long millis() { return clockMs; }
inline void yield() { clockMs += 100; }
