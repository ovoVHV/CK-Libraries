{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "emakefun_tm1637_clock 错例：无效接线",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_tm1637_clock-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_tm1637_clock_begin\",\"inputs\":{\"CLK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}},\"DIO\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}}},\"id\":\"emakefun_tm1637_clock-invalid-pin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_tm1637_clock-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_tm1637_clock_time\",\"inputs\":{\"H\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":12}}},\"M\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":30}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
