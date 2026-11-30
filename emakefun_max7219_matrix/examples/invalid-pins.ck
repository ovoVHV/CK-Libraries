{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "emakefun_max7219_matrix 错例：无效接线",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_max7219_matrix-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_max7219_matrix_begin\",\"inputs\":{\"DIN\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":8}}},\"CS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9}}},\"CLK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":8}}},\"COUNT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}}},\"id\":\"emakefun_max7219_matrix-invalid-pin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_max7219_matrix-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_max7219_matrix_pixel\",\"inputs\":{\"X\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"Y\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"ON\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"emakefun_max7219_matrix_column\",\"inputs\":{\"X\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"BITS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":60}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
