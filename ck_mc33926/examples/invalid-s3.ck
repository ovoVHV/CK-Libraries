{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "MC33926 双路电机驱动 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_mc33926-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_mc33926_begin\",\"id\":\"ck_mc33926-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_mc33926-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_mc33926_speeds\",\"id\":\"ck_mc33926-sp1\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"S1\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}},\"S2\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_mc33926_speeds\",\"id\":\"ck_mc33926-sp2\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"S1\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"S2\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
