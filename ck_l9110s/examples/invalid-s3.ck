{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "L9110S / 风扇电机驱动 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_l9110s-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_l9110s_begin\",\"id\":\"ck_l9110s-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"IA\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"IB\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":6}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_l9110s-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_l9110s_fwd\",\"id\":\"ck_l9110s-f\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_l9110s_stop\",\"id\":\"ck_l9110s-sp\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}},\"next\":{\"block\":{\"type\":\"ck_l9110s_rev\",\"id\":\"ck_l9110s-rv\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w3\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
