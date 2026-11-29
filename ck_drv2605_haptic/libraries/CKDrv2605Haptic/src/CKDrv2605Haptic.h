#ifndef CK_DRV2605_HAPTIC_H
#define CK_DRV2605_HAPTIC_H

#include <Arduino.h>

namespace CKDrv2605Haptic {
bool begin(double addr);
void playEffect(double effectId);
void stop();
}

#endif
