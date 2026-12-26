// CK LAB 2026-12-17: adapted for Arduino AVR / ESP32; see THIRD-PARTY.md.
#ifndef HMBoard_H
#define HMBoard_H

#include "HMPort.h"

// Port mapping applies only to the classic HM AVR board.
#if defined(__AVR_ATmega328P__) || defined(__AVR_ATmega168__)
#define NC (0)
#if NUM_ANALOG_INPUTS > 6
#define HM_A6 A6
#else
#define HM_A6 255
#endif

/*********************  HMBoard GPIO Map *********************************/

HMPin hmPort[9] =
{
    {NC,NC},{1,0},{3,11}, //   2
    {9,10},{12,HM_A6},{A0,A1}, // 5
    {A2,A3},{7,5},{8,6}    //  8
};
#undef HM_A6
#undef NC
#else
HMPin hmPort[9] = {};
#endif

#endif
