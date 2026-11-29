{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "TB6612FNG I2C 电机驱动 (AVR) 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_tb6612_i2c-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_tb6612_i2c_begin\",\"id\":\"ck_tb6612_i2c-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":128}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_tb6612_i2c-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_tb6612_i2c_run\",\"id\":\"ck_tb6612_i2c-r1\",\"inputs\":{\"MCH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"SPD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":180}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_tb6612_i2c_stop\",\"id\":\"ck_tb6612_i2c-s1\",\"inputs\":{\"MCH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
