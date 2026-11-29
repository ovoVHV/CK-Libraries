{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "ESP32 LEDC 舵机 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_esp32_servo-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"ck_esp32_servo_begin\",\"id\":\"ck_esp32_servo-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"PIN\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":13}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_esp32_servo-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_esp32_servo_write\",\"id\":\"ck_esp32_servo-w1\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"ANGLE\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":30}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"d1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_esp32_servo_write\",\"id\":\"ck_esp32_servo-w2\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"ANGLE\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":150}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"d2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
