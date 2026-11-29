{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "SHT4x 温湿度 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_sht4x-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_sht4x_begin\",\"id\":\"ck_sht4x-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":71}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_sht4x-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_sht4x_sample\",\"id\":\"ck_sht4x-samp\",\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_sht4x_temperature\",\"id\":\"ck_sht4x-t\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p2\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_sht4x_humidity\",\"id\":\"ck_sht4x-h\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
