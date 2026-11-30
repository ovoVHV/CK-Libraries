{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun LD3320 语音识别 V2 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_speech_ld3320-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_speech_ld3320_begin\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":48}}}},\"next\":{\"block\":{\"type\":\"emakefun_speech_ld3320_mode\",\"next\":{\"block\":{\"type\":\"emakefun_speech_ld3320_add_kw\",\"inputs\":{\"IDX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"KW\":{\"shadow\":{\"type\":\"text\",\"fields\":{\"TEXT\":\"xiao yi\"}}}}}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_speech_ld3320-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_speech_ld3320_recognize\"}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
