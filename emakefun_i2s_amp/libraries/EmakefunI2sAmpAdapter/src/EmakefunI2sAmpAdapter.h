#pragma once
#include <Arduino.h>
#include <math.h>
#include "driver/gpio.h"
#include "driver/i2s_std.h"

namespace EmakefunI2sAmpAdapter {
inline i2s_chan_handle_t& txHandle() { static i2s_chan_handle_t h = nullptr; return h; }
inline uint8_t& gainPercent() { static uint8_t g = 50; return g; }

inline void begin(int bclkPin, int wsPin, int doutPin) {
  if (txHandle()) {
    i2s_channel_disable(txHandle());
    i2s_del_channel(txHandle());
    txHandle() = nullptr;
  }
  i2s_chan_config_t chanCfg = I2S_CHANNEL_DEFAULT_CONFIG(I2S_NUM_AUTO, I2S_ROLE_MASTER);
  if (i2s_new_channel(&chanCfg, &txHandle(), NULL) != ESP_OK) return;
  i2s_std_config_t stdCfg = {
      .clk_cfg = I2S_STD_CLK_DEFAULT_CONFIG(16000),
      .slot_cfg = I2S_STD_MSB_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_MONO),
      .gpio_cfg = {
          .mclk = I2S_GPIO_UNUSED,
          .bclk = static_cast<gpio_num_t>(bclkPin),
          .ws = static_cast<gpio_num_t>(wsPin),
          .dout = static_cast<gpio_num_t>(doutPin),
          .din = I2S_GPIO_UNUSED,
          .invert_flags = {false, false, false},
      },
  };
  if (i2s_channel_init_std_mode(txHandle(), &stdCfg) != ESP_OK || i2s_channel_enable(txHandle()) != ESP_OK) {
    i2s_del_channel(txHandle());
    txHandle() = nullptr;
  }
}

inline void setGain(uint8_t percent) { gainPercent() = percent > 100 ? 100 : percent; }

inline void playTone(uint16_t freqHz, uint32_t durationMs) {
  if (!txHandle() || durationMs == 0) return;
  constexpr uint32_t kRate = 16000;
  constexpr size_t kBufSamples = 128;
  int16_t buf[kBufSamples];
  uint32_t totalSamples = (kRate * durationMs) / 1000UL;
  float amp = 12000.0f * (static_cast<float>(gainPercent()) / 100.0f);
  float phaseStep = (2.0f * 3.14159265f * static_cast<float>(freqHz)) / static_cast<float>(kRate);
  float phase = 0.0f;
  uint32_t sent = 0;
  while (sent < totalSamples) {
    size_t chunk = totalSamples - sent;
    if (chunk > kBufSamples) chunk = kBufSamples;
    for (size_t i = 0; i < chunk; ++i) {
      buf[i] = freqHz > 0 ? static_cast<int16_t>(sinf(phase) * amp) : 0;
      phase += phaseStep;
      if (phase >= 6.2831853f) phase -= 6.2831853f;
    }
    size_t written = 0;
    i2s_channel_write(txHandle(), buf, chunk * sizeof(int16_t), &written, 200);
    sent += chunk;
  }
}

inline void stop() { playTone(0, 20); }
}
