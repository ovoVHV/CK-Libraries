{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Cytron MD 直流电机驱动 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_cytron_md-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_cytron_md_begin\",\"id\":\"ck_cytron_md-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"PWM\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"DIR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_cytron_md-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_cytron_md_speed\",\"id\":\"ck_cytron_md-s1\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"SPD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":150}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_cytron_md_speed\",\"id\":\"ck_cytron_md-s2\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"SPD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
