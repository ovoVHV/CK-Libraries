{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "emakefun_ws2812_ring 错例：无效接线",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_ws2812_ring-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_ws2812_ring_begin\",\"inputs\":{\"PIN\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":-1}}},\"COUNT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":12}}}},\"id\":\"emakefun_ws2812_ring-invalid-pin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_ws2812_ring-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_ws2812_ring_pixel\",\"inputs\":{\"N\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"R\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":64}}},\"G\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":12}}},\"B\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}}},\"next\":{\"block\":{\"type\":\"emakefun_ws2812_ring_show\",\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
