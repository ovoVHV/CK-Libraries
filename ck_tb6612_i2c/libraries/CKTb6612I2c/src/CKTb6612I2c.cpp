#include "CKTb6612I2c.h"
#include <Wire.h>
#include <Grove_Motor_Driver_TB6612FNG.h>
namespace CKTb6612I2c {
namespace {
MotorDriver driver;
bool initialized = false;
}
bool begin(double addr) {
  int raw = static_cast<int>(addr);
  if (raw < 1 || raw > 127) return false;
  Wire.begin();
  driver.init(static_cast<uint8_t>(raw));
  driver.notStandby();
  initialized = true;
  return true;
}
void runMotor(double ch, double speed) {
  if (!initialized) return;
  motor_channel_type_t m = (static_cast<int>(ch) == 2) ? MOTOR_CHB : MOTOR_CHA;
  int s = static_cast<int>(speed);
  if (s > 255) s = 255; if (s < -255) s = -255;
  driver.dcMotorRun(m, static_cast<int16_t>(s));
}
void stopMotor(double ch) {
  if (!initialized) return;
  driver.dcMotorStop((static_cast<int>(ch) == 2) ? MOTOR_CHB : MOTOR_CHA);
}
void brakeMotor(double ch) {
  if (!initialized) return;
  driver.dcMotorBrake((static_cast<int>(ch) == 2) ? MOTOR_CHB : MOTOR_CHA);
}
}
