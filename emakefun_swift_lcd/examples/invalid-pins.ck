{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "emakefun_swift_lcd 错例：无效接线",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_swift_lcd-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_swift_lcd_begin\",\"inputs\":{\"MODEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":13}}},\"CS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}},\"DC\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}}},\"id\":\"emakefun_swift_lcd-invalid-pin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_swift_lcd-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_swift_lcd_write\",\"inputs\":{\"X\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}},\"Y\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}},\"MSG\":{\"shadow\":{\"type\":\"text\",\"fields\":{\"TEXT\":\"Hello CK\"}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
