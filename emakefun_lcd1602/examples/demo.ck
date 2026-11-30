{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun I²C LCD1602 字符屏 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_lcd1602-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_lcd1602_begin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_lcd1602-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_lcd1602_write\",\"inputs\":{\"COL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"ROW\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"MSG\":{\"shadow\":{\"type\":\"text\",\"fields\":{\"TEXT\":\"Hello CK\"}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
