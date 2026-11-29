{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "RC522 RFID 读卡器 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_rc522-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_rc522_begin\",\"id\":\"ck_rc522-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"CS\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":10}}},\"RST\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_rc522-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_rc522_scan\",\"id\":\"ck_rc522-sc\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p2\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_rc522_uid\",\"id\":\"ck_rc522-u\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
