#include "CKQmc5883l.h"
#include <Wire.h>
#include <QMC5883LCompass.h>
namespace CKQmc5883l {
namespace {
QMC5883LCompass compass;
bool initialized = false, valid = false;
int mx = 0, my = 0, mz = 0, az = 0;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw != 0x0D && raw != 0x0C) return false;
  Wire.begin();
  compass.setADDR(static_cast<byte>(raw));
  compass.init();
  initialized = true; valid = false;
  return true;
}
void sample() {
  if (!initialized) return;
  compass.read();
  mx = compass.getX(); my = compass.getY(); mz = compass.getZ();
  az = compass.getAzimuth();
  valid = true;
}
bool ready() { return initialized && valid; }
int magX() { return mx; } int magY() { return my; } int magZ() { return mz; }
int azimuth() { return az; }
}
