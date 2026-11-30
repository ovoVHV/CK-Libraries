#pragma once
#include "Arduino.h"
#include <cstring>
struct TwoWire {
  uint8_t mem[256] = {}, addr=0, reg=0, ptr=0;
  int pos=0, remaining=0, fail=-1, shortAt=-1;
  bool ack=true;
  void begin() {}
  void beginTransmission(uint8_t a) { addr=a; pos=0; }
  void write(uint8_t b) { if (pos++ == 0) reg=ptr=addr==0x29 ? b&0x1f : b; else if(ack)mem[ptr++]=b; }
  int endTransmission() const { return !ack || reg==fail ? 2:0; }
  int requestFrom(int,int n) { ptr=reg; remaining=reg==shortAt ? n-1:n; return remaining; }
  int available() const { return remaining; }
  void write(const uint8_t* s, size_t n) { while(n--)write(*s++); }
  size_t readBytes(uint8_t* s,size_t n) { size_t k=0; while(k<n && available())s[k++]=read(); return k; }
  int read() { if(remaining<=0)return -1; --remaining; return mem[ptr++]; }
  void word(unsigned reg,int v){mem[reg]=uint8_t(v);mem[reg+1]=uint8_t(uint16_t(v)>>8);}
};
extern TwoWire Wire;
