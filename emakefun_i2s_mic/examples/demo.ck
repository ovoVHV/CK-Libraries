{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun I2S MEMS 麦克风 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32",
  "board_package_id": "esp32:esp32:esp32",
  "xml": "{\"blocks\": {\"languageVersion\": 0, \"blocks\": [{\"type\": \"controls_setup_custom\", \"id\": \"emakefun_i2s_mic-setup\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"emakefun_i2s_mic_begin\", \"id\": \"emakefun_i2s_mic-init\", \"inputs\": {\"SCK\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 25}}}, \"WS\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 26}}}, \"SD\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 27}}}}}}}, \"x\": 36, \"y\": 38}, {\"type\": \"controls_loop_custom\", \"id\": \"emakefun_i2s_mic-loop\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"controls_delay\", \"id\": \"w1\", \"inputs\": {\"DELAY_TIME\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 200}}}}}}}, \"x\": 420, \"y\": 38}]}}"
}
