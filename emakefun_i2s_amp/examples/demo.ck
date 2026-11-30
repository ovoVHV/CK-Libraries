{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun I2S 音频放大器 (NS4168) 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32",
  "board_package_id": "esp32:esp32:esp32",
  "xml": "{\"blocks\": {\"languageVersion\": 0, \"blocks\": [{\"type\": \"controls_setup_custom\", \"id\": \"emakefun_i2s_amp-setup\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"emakefun_i2s_amp_begin\", \"id\": \"emakefun_i2s_amp-init\", \"inputs\": {\"BCLK\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 33}}}, \"WS\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 32}}}, \"DOUT\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 23}}}}}}}, \"x\": 36, \"y\": 38}, {\"type\": \"controls_loop_custom\", \"id\": \"emakefun_i2s_amp-loop\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"controls_delay\", \"id\": \"w1\", \"inputs\": {\"DELAY_TIME\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 200}}}}}}}, \"x\": 420, \"y\": 38}]}}"
}
