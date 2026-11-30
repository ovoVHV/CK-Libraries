{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun PDM 数字麦克风 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32",
  "board_package_id": "esp32:esp32:esp32",
  "xml": "{\"blocks\": {\"languageVersion\": 0, \"blocks\": [{\"type\": \"controls_setup_custom\", \"id\": \"emakefun_pdm_mic-setup\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"emakefun_pdm_mic_begin\", \"id\": \"emakefun_pdm_mic-init\", \"inputs\": {\"CLK\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 12}}}, \"DAT\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 13}}}}}}}, \"x\": 36, \"y\": 38}, {\"type\": \"controls_loop_custom\", \"id\": \"emakefun_pdm_mic-loop\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"controls_delay\", \"id\": \"w1\", \"inputs\": {\"DELAY_TIME\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 200}}}}}}}, \"x\": 420, \"y\": 38}]}}"
}
