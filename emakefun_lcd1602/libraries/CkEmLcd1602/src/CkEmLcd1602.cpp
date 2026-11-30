// SPDX-License-Identifier: Apache-2.0
#include "CkEmLcd1602.h"
#include <LiquidCrystal_I2C.h>
#include <math.h>
namespace CkEmLcd1602 {
static LiquidCrystal_I2C dev(0x27,16,2); static bool ready=false;
void begin() { dev.init();dev.backlight();ready=true; }
void write(int COL, int ROW, const String& MSG) { if(ready && COL>=0 && COL<16 && ROW>=0 && ROW<2){dev.setCursor(COL,ROW);dev.print(MSG.substring(0,16-COL));} }
void light(int ON) { if(ready){if(ON)dev.backlight();else dev.noBacklight();} }
void clear() { if(ready)dev.clear(); }
}
