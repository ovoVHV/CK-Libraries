{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "HM 扩展 · 初始化状态、巡线和舵机",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"hm-setup\",\"x\":40,\"y\":38,\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"serial\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_hm_motor_begin\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":65}}}},\"id\":\"hm-init\",\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"print-1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_hm_motor_ready\",\"id\":\"hm-ready\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"print-2\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_hm_motor_line\",\"id\":\"hm-sensor\",\"inputs\":{\"S\":{\"shadow\":{\"type\":\"ck_shadow_dropdown_ck_hm_motor_line_S\",\"fields\":{\"VALUE\":\"1\"}}},\"LEVEL\":{\"shadow\":{\"type\":\"ck_shadow_dropdown_ck_hm_motor_line_LEVEL\",\"fields\":{\"VALUE\":\"1\"}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"ck_hm_motor_servo\",\"inputs\":{\"ANGLE\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":90}}},\"S\":{\"shadow\":{\"type\":\"ck_shadow_dropdown_ck_hm_motor_servo_S\",\"fields\":{\"VALUE\":\"1\"}}}},\"id\":\"hm-servo\"}}}}}}}}}}}},{\"type\":\"controls_loop_custom\",\"id\":\"hm-loop\",\"x\":580,\"y\":38}]}}"
}
