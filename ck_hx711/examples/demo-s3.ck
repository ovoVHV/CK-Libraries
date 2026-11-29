{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "HX711 称重传感器 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_hx711-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_hx711_begin\",\"id\":\"ck_hx711-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"DOUT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"SCK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":2}}},\"SCALE\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":420}}}},\"next\":{\"block\":{\"type\":\"ck_hx711_tare\",\"id\":\"ck_hx711-tr\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_hx711-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_hx711_weight\",\"id\":\"ck_hx711-wt\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
