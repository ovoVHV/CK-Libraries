// CK LAB 2026-12-17: adapted for Arduino AVR / ESP32; see THIRD-PARTY.md.
/**
@file FaBoPWM_PCA9685.cpp
@brief This is a library for the FaBo PWM.

  Released under APACHE LICENSE, VERSION 2.0

  http://www.apache.org/licenses/

@author FaBo<info@fabo.io>
*/

#include "FaBoPWM_PCA9685.h"

/**
 @brief Constructor
*/
FaBoPWM::FaBoPWM(uint8_t addr){
  _i2caddr = addr;

}

/**
 @brief Begin Device
 @retval true normaly done
 @retval false device error
*/
bool FaBoPWM::begin()
{
  Wire.begin();
  if(checkI2c(0x00)) {
    return true;
  } else{
    return false;
  }
}

/**
 @brief Set Config
*/
bool FaBoPWM::init(uint16_t value)
{
  if (!writeI2c(PCA9685_ALL_LED_ON_L_REG, 0x00)) return false;
  if (!writeI2c(PCA9685_ALL_LED_ON_H_REG, 0x00)) return false;
  if (!writeI2c(PCA9685_ALL_LED_OFF_L_REG, value & 0xFF)) return false;
  if (!writeI2c(PCA9685_ALL_LED_OFF_H_REG, value >> 8)) return false;

  if (!writeI2c(PCA9685_MODE2_REG, PCA9685_OUTDRV)) return false;
  if (!writeI2c(PCA9685_MODE1_REG, PCA9685_ALLCALL)) return false;
  delay(100);

  uint8_t buffer[1];
  if (!readI2c(PCA9685_MODE1_REG, 1, buffer)) return false;
  uint8_t mode = buffer[0] & ~PCA9685_SLEEP;
  if (!writeI2c(PCA9685_MODE1_REG, mode)) return false;
  delay(100);
  return true;
}

/**
 @brief convert value hz to prescale.
 @param [in] hz hz.
*/
uint16_t FaBoPWM::calc_prescale(uint16_t hz){
  return uint16_t(round(PCA9685_OSC_CLOCK/4096/hz)-1);
}

/**
 @brief convert value prescale to hz.
 @param [in] hz hz.
*/
void FaBoPWM::calc_hz(uint16_t prescale, uint16_t *value) {
  double d = 0;
  if (((prescale +1) % 2) == 0) {
      d = 0.5;
  }
  else {
      d = 4.999999e-1;
  }
  value[0] = uint16_t(PCA9685_OSC_CLOCK/4096/(prescale+1+d)); // min hz
  value[1] = uint16_t(PCA9685_OSC_CLOCK/4096/(prescale+1-d)); // max hz
}

/**
 @brief set hz.
 @param [in] hz hz.
*/
bool FaBoPWM::set_hz(uint16_t hz) {
  if (hz < 24 || hz > 1526) return false;
  uint16_t prescale = calc_prescale(hz);
  uint8_t buffer[1];
  if (!readI2c(PCA9685_MODE1_REG, 1, buffer)) return false;
  uint8_t oldmode = buffer[0];
  uint8_t newmode = oldmode | PCA9685_SLEEP;
  if (!writeI2c(PCA9685_MODE1_REG, newmode)) return false;
  if (!writeI2c(PCA9685_PRE_SCALE_REG, prescale)) return false;
  if (!writeI2c(PCA9685_MODE1_REG, oldmode)) return false;
  delay(100);
  uint8_t restart = oldmode | PCA9685_RESTART;
  if (!writeI2c(PCA9685_MODE1_REG, restart)) return false;
  return true;
}

/**
 @brief Write value to channel.
 @param [in] channel channel of pwm.
 @param [in] value value of pwm.
*/
void FaBoPWM::set_channel_value(uint8_t channel, uint16_t value,int speed){
  if (channel < 1 || channel > 15) return;
  int value_map  = map(value, 0, 180, 100, 500);
  int speed_map  = map(speed, 0, 10, 0, 50);
  if(channel < 5)channel -=1;
  writeI2c(PCA9685_LED0_ON_L_REG+channel*4, 0x00);
  writeI2c(PCA9685_LED0_ON_H_REG+channel*4, 0x00);
  writeI2c(PCA9685_LED0_OFF_L_REG+channel*4, (value_map & 0xFF));
  writeI2c(PCA9685_LED0_OFF_H_REG+channel*4, (value_map >> 8));
  delay(speed_map);
}

void FaBoPWM::set_motor_speed(uint8_t motor, int speed) {
  // Original HM channel routing. Clear the inactive leg before enabling the other.
  static const uint8_t forward[] = {13, 15, 11, 9};
  if (motor < 1 || motor > 4) return;
  speed = constrain(speed, -255, 255);
  const uint8_t pos = forward[motor - 1], neg = pos - 1;
  const uint8_t off = speed < 0 ? pos : neg;
  const uint8_t on  = speed < 0 ? neg : pos;
  const int magnitude = speed < 0 ? -speed : speed;
  const uint16_t duty = magnitude == 255 ? 4095 : magnitude * 16;
  if (!writeI2c(PCA9685_LED0_ON_L_REG + off*4, 0) ||
      !writeI2c(PCA9685_LED0_ON_H_REG + off*4, 0) ||
      !writeI2c(PCA9685_LED0_OFF_L_REG + off*4, 0) ||
      !writeI2c(PCA9685_LED0_OFF_H_REG + off*4, 0)) return;
  writeI2c(PCA9685_LED0_ON_L_REG + on*4, 0);
  writeI2c(PCA9685_LED0_ON_H_REG + on*4, 0);
  writeI2c(PCA9685_LED0_OFF_L_REG + on*4, duty & 0xFF);
  writeI2c(PCA9685_LED0_OFF_H_REG + on*4, duty >> 8);
}

/**
 @brief get value to channel.
 @param [in] channel channel of pwm.
 @param [our] value value of channel.
*/
uint16_t FaBoPWM::get_channel_value(uint8_t channel){
  uint8_t msb[1];
  uint8_t lsb[1];
  if (!readI2c((PCA9685_LED0_OFF_L_REG+channel*4), 1, lsb)) return 0;
  if (!readI2c((PCA9685_LED0_OFF_H_REG+channel*4), 1, msb)) return 0;
  uint16_t value = ((msb[0] & 0xFF)<<8) + (lsb[0] & 0xFF);
  return value;
}

/**
 @brief Write I2C Data
 @param [in] register_addr Write Register Address
 @param [in] value Write Data
*/
bool FaBoPWM::writeI2c(uint8_t register_addr, uint8_t value) {
  Wire.beginTransmission(_i2caddr);
  Wire.write(register_addr);
  Wire.write(value);
  return Wire.endTransmission() == 0;
}

/**
 @brief Read I2C Data
 @param [in] register_addr register address
 @param [in] num Data Length
 @param [out] *buf Read Data
*/
bool FaBoPWM::readI2c(uint8_t reg, uint8_t count, uint8_t *buf) {
  Wire.beginTransmission(_i2caddr);
  Wire.write(reg);
  if (Wire.endTransmission() != 0 || Wire.requestFrom(_i2caddr, count) != count) return false;
  for (uint8_t i = 0; i < count; ++i) {
    if (!Wire.available()) return false;
    buf[i] = Wire.read();
  }
  return true;
}

boolean FaBoPWM::checkI2c(uint8_t reg) {
  uint8_t value;
  return readI2c(reg, 1, &value);
}
