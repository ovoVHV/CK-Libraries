{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun ESP32-C2 MQTT 模块 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\": {\"languageVersion\": 0, \"blocks\": [{\"type\": \"controls_setup_custom\", \"id\": \"emakefun_esp32_c2_mqtt-setup\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"emakefun_esp32_c2_mqtt_begin\", \"id\": \"emakefun_esp32_c2_mqtt-init\", \"inputs\": {\"RX\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 5}}}, \"TX\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 6}}}, \"BAUD\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 9600}}}}}}}, \"x\": 36, \"y\": 38}, {\"type\": \"controls_loop_custom\", \"id\": \"emakefun_esp32_c2_mqtt-loop\", \"inputs\": {\"DO\": {\"block\": {\"type\": \"controls_delay\", \"id\": \"w1\", \"inputs\": {\"DELAY_TIME\": {\"shadow\": {\"type\": \"math_number\", \"fields\": {\"NUM\": 200}}}}}}}, \"x\": 420, \"y\": 38}]}}"
}
