{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "QTR 红外巡线阵列 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_qtr_line-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_qtr_line_begin\",\"id\":\"ck_qtr_line-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"P0\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":14}}},\"P1\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":15}}},\"P2\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":16}}},\"P3\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":17}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_qtr_line-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_qtr_line_sample\",\"id\":\"ck_qtr_line-samp\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_qtr_line_channel\",\"id\":\"ck_qtr_line-ch\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"IDX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":100}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
