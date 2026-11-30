// SPDX-License-Identifier: Apache-2.0
#include "CkEmFontOled.h"
#include <em_oled.h>
#include <math.h>
namespace CkEmFontOled {
static EM_OLED* dev=nullptr;
void begin() { static EM_OLED panel(U8G2_R0);dev=&panel;dev->begin(); }
void write(int X, int Y, const String& MSG) { if(!dev || X<0 || X>127 || Y<0 || Y>63)return;dev->firstPage();do{dev->ShowFont(X,Y,(uint8_t*)MSG.c_str());}while(dev->nextPage()); }
void clear() { if(dev){dev->firstPage();do{}while(dev->nextPage());} }
}
