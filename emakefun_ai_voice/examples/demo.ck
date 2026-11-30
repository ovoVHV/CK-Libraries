{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun 小智 AI 语音助手 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_ai_voice-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_ai_voice_begin\",\"inputs\":{\"RX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":12}}},\"TX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":13}}},\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_ai_voice-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"controls_if\",\"inputs\":{\"IF0\":{\"block\":{\"type\":\"emakefun_ai_voice_poll\"}},\"DO0\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_ai_voice_cmd\"}}}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
