{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun 手势识别传感器 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_gesture-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_gesture_begin\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":57}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_gesture-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_gesture_poll\",\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_gesture_code\"}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
