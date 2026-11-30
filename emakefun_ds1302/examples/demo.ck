{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun DS1302 时钟模块 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_ds1302-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_ds1302_begin\",\"inputs\":{\"DAT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}},\"CLK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"RST\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":2}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_ds1302-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_ds1302_get\",\"fields\":{\"FIELD\":\"5\"}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
