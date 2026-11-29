{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "TMC2209 静音步进 (UART) 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_tmc_stepper-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_tmc_stepper_begin\",\"id\":\"ck_tmc_stepper-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"RX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}},\"TX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"MA\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":600}}},\"MS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":16}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_tmc_stepper-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_tmc_stepper_vel\",\"id\":\"ck_tmc_stepper-v1\",\"inputs\":{\"VEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":15000}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1500}}}},\"next\":{\"block\":{\"type\":\"ck_tmc_stepper_vel\",\"id\":\"ck_tmc_stepper-v2\",\"inputs\":{\"VEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
