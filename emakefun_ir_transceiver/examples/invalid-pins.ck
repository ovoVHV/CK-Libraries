{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "emakefun_ir_transceiver 错例：无效接线",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_ir_transceiver-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_ir_transceiver_begin\",\"inputs\":{\"RX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":-1}}}},\"id\":\"emakefun_ir_transceiver-invalid-pin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_ir_transceiver-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_ir_transceiver_poll\"}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"fields\":{\"NEWLINE\":\"TRUE\"},\"inputs\":{\"MSG\":{\"block\":{\"type\":\"emakefun_ir_transceiver_command\"}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
