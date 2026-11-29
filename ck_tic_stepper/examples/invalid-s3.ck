{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Pololu Tic I2C 步进控制器 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_tic_stepper-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_tic_stepper_begin\",\"id\":\"ck_tic_stepper-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":128}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_tic_stepper-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_tic_stepper_target_pos\",\"id\":\"ck_tic_stepper-tp1\",\"inputs\":{\"POS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_tic_stepper_target_pos\",\"id\":\"ck_tic_stepper-tp2\",\"inputs\":{\"POS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
