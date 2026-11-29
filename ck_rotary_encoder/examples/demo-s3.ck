{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "旋转编码器 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_rotary_encoder-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_rotary_encoder_begin\",\"id\":\"ck_rotary_encoder-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"PINA\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":2}}},\"PINB\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_rotary_encoder-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_rotary_encoder_tick\",\"id\":\"ck_rotary_encoder-tk\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_rotary_encoder_position\",\"id\":\"ck_rotary_encoder-pos\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":50}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
