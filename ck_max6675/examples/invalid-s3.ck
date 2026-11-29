{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "MAX6675 K型热电偶 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_max6675-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_max6675_begin\",\"id\":\"ck_max6675-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"SCK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":6}}},\"CS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}},\"MISO\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_max6675-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_max6675_sample\",\"id\":\"ck_max6675-samp\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_max6675_temperature\",\"id\":\"ck_max6675-t\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
