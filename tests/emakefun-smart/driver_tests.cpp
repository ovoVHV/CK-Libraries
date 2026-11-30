#include <assert.h>
#include <stdio.h>
#include "EmakefunBmp280Adapter.h"
#include "EmakefunTcs34725Adapter.h"
#include "AsrV2Frame.h"
#include "PdmLevel.h"
#include "speech_recognizer.h"
TwoWire Wire;
unsigned long clockMs=0;
int main() {
  namespace B = EmakefunBmp280Adapter;
  assert(!B::ready() && isnan(B::readPressure()) && isnan(B::readAltitude(1013.25f)));
  assert(!B::begin(0x78) && !B::begin(0x76));
  Wire.mem[0xd0]=0x58;
  const int dig[]={27504,26435,-1000,36477,-10685,3024,2855,140,-7,15500,-14600,6000};
  for(int i=0;i<12;++i)Wire.word(0x88+2*i,dig[i]);
  Wire.shortAt=0x88; assert(!B::begin(0x76)); Wire.shortAt=-1;
  Wire.fail=0xf4; assert(!B::begin(0x76)); Wire.fail=-1;
  assert(B::begin(0x77) && Wire.addr==0x77 && B::ready());
  const int raw[]={415148,519888};
  for(int i=0;i<2;++i){ const int j=0xf7+3*i;Wire.mem[j]=raw[i]>>12;Wire.mem[j+1]=raw[i]>>4;Wire.mem[j+2]=uint8_t(raw[i]<<4); }
  assert(fabsf(B::readTemperature()-25.08f)<0.05f && fabsf(B::readPressure()-100653)<2);
  assert(fabsf(B::readAltitude(1006.53f))<0.2f && isnan(B::readAltitude(0)));
  Wire.shortAt=0xfa; assert(isnan(B::readPressure()) && !B::ready());Wire.shortAt=-1;
  assert(isfinite(B::readPressure()) && B::ready());Wire.ack=false;
  assert(isnan(B::readAltitude(1013.25f)) && !B::ready());
  namespace T = EmakefunTcs34725Adapter;
  assert(T::readRed()==0 && !T::inst().ready());
  Wire=TwoWire(); Wire.mem[0x12]=0x44; T::begin();assert(T::inst().ready());
  assert(T::readRed()==0 && T::readColorTemp()==0 && T::inst().ready());
  Wire.word(0x14,256);Wire.word(0x16,256);Wire.word(0x18,60000);Wire.word(0x1a,0);
  assert(T::readRed()==255 && T::readGreen()==255 && T::inst().getColorToGamma()==0xffff00);
  Wire.shortAt=0x16;assert(T::readRed()==0 && !T::inst().ready());
  Wire.shortAt=-1;assert(T::readRed()==255 && T::inst().ready());
  Wire.ack=false; T::begin(); assert(!T::inst().ready() && T::readRed()==0);
  AsrV2Frame f; unsigned seen=0; const uint8_t serial[]={9,0xaa,0xaa,0x55,1,0xaa,0x55,0,0x12,0xfb,0xaa,0x55,3,0,0xfb};
  for(auto byte:serial)if(f.push(byte)){if(!seen)assert(f.category==0 && f.command==0x12);else assert(f.category==3 && f.command==0);++seen;}assert(seen==2);
  int16_t rawMic[]={0,0,0,0,-1,-1,-1,-1,0x5555,0x5555,0x5555,0x5555,1};
  assert(EmakefunPdmMicAdapter::decodeLevels(rawMic,13)==3);
  assert(rawMic[0]==-32736 && rawMic[1]==32736 && rawMic[2]==0);
  Wire=TwoWire();
  emakefun::SpeechRecognizer voice(Wire,0x30);
  Wire.mem[1]=1; assert(voice.Initialize()==emakefun::SpeechRecognizer::kI2cTimeout && clockMs==15000);
  assert(voice.Recognize()==-1 && Wire.mem[0x41]==0);
  Wire.mem[1]=0;Wire.word(4,44);assert(voice.Recognize()==44);
  Wire.shortAt=4;assert(voice.Recognize()==-1);
  puts("PASS: BMP280 calibrated sample/short read/disconnect; TCS34725 dark/saturated/short read; ASR noise/resync; PDM density; LD3320 busy timeout, recovery and short read.");
}
