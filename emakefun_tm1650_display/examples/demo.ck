{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun TM1650 四位数码管 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_tm1650_display-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_tm1650_display_begin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_tm1650_display-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_tm1650_display_number\",\"inputs\":{\"N\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1234}}}},\"next\":{\"block\":{\"type\":\"emakefun_tm1650_display_dot\",\"inputs\":{\"POS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"ON\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
