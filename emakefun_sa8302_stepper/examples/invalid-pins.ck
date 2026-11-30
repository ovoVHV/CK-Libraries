{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "emakefun_sa8302_stepper 错例：无效接线",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_sa8302_stepper-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_sa8302_stepper_begin\",\"inputs\":{\"INA\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"INB\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":6}}},\"INC\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9}}},\"IND\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}}},\"id\":\"emakefun_sa8302_stepper-invalid-pin\"}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_sa8302_stepper-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"emakefun_sa8302_stepper_step\",\"inputs\":{\"N\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":64}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}},\"x\":420,\"y\":38}]}}"
}
