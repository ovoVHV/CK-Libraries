#pragma once
#include <Arduino.h>
#include "driver/gpio.h"
#include "driver/i2s_pdm.h"

namespace EmakefunPdmMicAdapter {
inline i2s_chan_handle_t& rxHandle() { static i2s_chan_handle_t h = nullptr; return h; }

inline void begin(int clkPin, int datPin) {
  if (rxHandle()) {
    i2s_channel_disable(rxHandle());
    i2s_del_channel(rxHandle());
    rxHandle() = nullptr;
  }
  i2s_chan_config_t chanCfg = I2S_CHANNEL_DEFAULT_CONFIG(I2S_NUM_0, I2S_ROLE_MASTER);
  if (i2s_new_channel(&chanCfg, NULL, &rxHandle()) != ESP_OK) return;
  i2s_pdm_rx_config_t pdmCfg = {
      .clk_cfg = I2S_PDM_RX_CLK_DEFAULT_CONFIG(16000),
      .slot_cfg = I2S_PDM_RX_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_MONO),
      .gpio_cfg = {
          .clk = static_cast<gpio_num_t>(clkPin),
          .din = static_cast<gpio_num_t>(datPin),
          .invert_flags = {false},
      },
  };
  if (i2s_channel_init_pdm_rx_mode(rxHandle(), &pdmCfg) == ESP_OK) {
    i2s_channel_enable(rxHandle());
  }
}

inline int32_t readAmplitude() {
  if (!rxHandle()) return 0;
  int16_t buf[64] = {0};
  size_t bytesRead = 0;
  if (i2s_channel_read(rxHandle(), buf, sizeof(buf), &bytesRead, 100) != ESP_OK || bytesRead == 0) return 0;
  size_t cnt = bytesRead / sizeof(int16_t);
  uint64_t sumAbs = 0;
  for (size_t i = 0; i < cnt; ++i) sumAbs += abs(buf[i]);
  return cnt ? static_cast<int32_t>(sumAbs / cnt) : 0;
}

inline int32_t readPeak() {
  if (!rxHandle()) return 0;
  int16_t buf[64] = {0};
  size_t bytesRead = 0;
  if (i2s_channel_read(rxHandle(), buf, sizeof(buf), &bytesRead, 100) != ESP_OK || bytesRead == 0) return 0;
  size_t cnt = bytesRead / sizeof(int16_t);
  int32_t peak = 0;
  for (size_t i = 0; i < cnt; ++i) {
    int32_t v = abs(buf[i]);
    if (v > peak) peak = v;
  }
  return peak;
}
}
