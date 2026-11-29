{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Pololu Motoron I2C 电机控制器 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_motoron-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_motoron_begin\",\"id\":\"ck_motoron-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":128}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_motoron-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_motoron_speed\",\"id\":\"ck_motoron-s1\",\"inputs\":{\"MCH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"SPD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":400}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_motoron_stop\",\"id\":\"ck_motoron-st\",\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
