{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "VNH5019 大功率电机扩展板 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_vnh5019-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_vnh5019_begin\",\"id\":\"ck_vnh5019-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_vnh5019-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_vnh5019_speeds\",\"id\":\"ck_vnh5019-sp1\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"S1\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}},\"S2\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_vnh5019_brake\",\"id\":\"ck_vnh5019-bk\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"B1\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":400}}},\"B2\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":400}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
