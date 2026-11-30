// SPDX-License-Identifier: Apache-2.0
#include "CkEmMiniJoystick.h"
#include <JoystickHandle.h>
#include <math.h>
namespace CkEmMiniJoystick {
static JoystickHandle* dev=nullptr;
void begin() { static JoystickHandle instance(JOYSTICK_I2C_ADDR); dev=&instance; }
int x() { return dev?dev->AnalogRead_X():-1; }
int y() { return dev?dev->AnalogRead_Y():-1; }
int event(int KEY) { if(!dev || KEY<0 || KEY>4)return -1; uint8_t v=dev->Get_Button_Status(KEY); return v==255?-1:v; }
}
