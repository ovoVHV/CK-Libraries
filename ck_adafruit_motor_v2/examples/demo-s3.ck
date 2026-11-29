{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Adafruit V2 I2C 电机扩展板 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_adafruit_motor_v2-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_adafruit_motor_v2_begin\",\"id\":\"ck_adafruit_motor_v2-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":96}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_adafruit_motor_v2-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_adafruit_motor_v2_run\",\"id\":\"ck_adafruit_motor_v2-r1\",\"inputs\":{\"PORT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"SPD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":180}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_adafruit_motor_v2_release\",\"id\":\"ck_adafruit_motor_v2-rl\",\"inputs\":{\"PORT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
