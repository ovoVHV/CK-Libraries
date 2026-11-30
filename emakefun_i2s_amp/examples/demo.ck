{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun I2S 音频放大器 (NS4168) 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_i2s_amp-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_i2s_amp_begin\",\"inputs\":{\"BCLK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}},\"WS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"DOUT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":6}}}},\"next\":{\"block\":{\"type\":\"emakefun_i2s_amp_gain\",\"inputs\":{\"GAIN\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":12}}}},\"next\":{\"block\":{\"type\":\"emakefun_i2s_amp_tone\",\"inputs\":{\"FREQ\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":440}}},\"DUR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":180}}}},\"next\":{\"block\":{\"type\":\"emakefun_i2s_amp_stop\"}}}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_i2s_amp-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}},\"x\":420,\"y\":38}]}}"
}
