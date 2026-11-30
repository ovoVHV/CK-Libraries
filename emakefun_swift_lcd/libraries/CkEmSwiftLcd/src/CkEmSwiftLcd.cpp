// SPDX-License-Identifier: Apache-2.0
#include "CkEmSwiftLcd.h"
#include <Adafruit_ST7789.h>
#include <math.h>
namespace CkEmSwiftLcd {
static Adafruit_ST7789* dev=nullptr;
void begin(int MODEL, int CS, int DC) { delete dev;dev=nullptr;if(MODEL!=13 && MODEL!=20)return; dev=new Adafruit_ST7789(&SPI,CS,DC,-1);if(dev){dev->init(240,MODEL==13?240:320);dev->setRotation(2);dev->fillScreen(0);} }
void fill(int COLOR) { if(dev)dev->fillScreen(COLOR); }
void write(int X, int Y, const String& MSG) { if(dev){dev->setCursor(X,Y);dev->setTextColor(0xffff);dev->setTextSize(2);dev->print(MSG);} }
void rotation(int N) { if(dev)dev->setRotation(constrain(N,0,3)); }
}
