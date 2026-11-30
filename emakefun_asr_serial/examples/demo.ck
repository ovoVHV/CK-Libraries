{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun ASR 串口语音识别 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_asr_serial-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_asr_serial_begin_v2\",\"inputs\":{\"RX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}},\"TX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_asr_serial-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"controls_if\",\"inputs\":{\"IF0\":{\"block\":{\"type\":\"emakefun_asr_serial_poll\"}},\"DO0\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_asr_serial_category\"}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_asr_serial_command\"}}}}}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
