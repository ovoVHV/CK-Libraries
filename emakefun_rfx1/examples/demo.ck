{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun RFX1 433M 无线接收模块 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_rfx1-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_rfx1_begin\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":69}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_rfx1-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"controls_if\",\"inputs\":{\"IF0\":{\"block\":{\"type\":\"emakefun_rfx1_poll_raw\"}},\"DO0\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_rfx1_frame\"}}}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
