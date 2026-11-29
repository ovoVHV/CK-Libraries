{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "MAX31865 铂电阻 RTD 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_max31865-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_max31865_begin\",\"id\":\"ck_max31865-config\",\"inputs\":{\"WIRES\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"CS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_max31865-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_max31865_sample\",\"id\":\"ck_max31865-samp\",\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_max31865_temperature\",\"id\":\"ck_max31865-t\",\"inputs\":{\"RNOM\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":100}}},\"RREF\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":430}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
