{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun AQ01 空气质量 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_aq01-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_aq01_begin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_aq01-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_aq01_sample\",\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_aq01_valid\"}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_aq01_tvoc\"}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_aq01_hcho\"}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_aq01_co2\"}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
