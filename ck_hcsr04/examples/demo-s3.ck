{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "HC-SR04 超声波测距 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_hcsr04-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_hcsr04_begin\",\"id\":\"ck_hcsr04-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"TRIG\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9}}},\"ECHO\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":8}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_hcsr04-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_hcsr04_sample\",\"id\":\"ck_hcsr04-samp\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_hcsr04_distance\",\"id\":\"ck_hcsr04-d\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
