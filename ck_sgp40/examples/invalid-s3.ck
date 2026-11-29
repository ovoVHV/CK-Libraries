{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "SGP40 VOC 指数 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_sgp40-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_sgp40_begin\",\"id\":\"ck_sgp40-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":90}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_sgp40-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_sgp40_sample\",\"id\":\"ck_sgp40-samp\",\"inputs\":{\"TEMP\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":25}}},\"HUM\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":50}}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_sgp40_voc\",\"id\":\"ck_sgp40-v\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
