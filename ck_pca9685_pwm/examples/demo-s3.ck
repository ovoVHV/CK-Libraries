{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "PCA9685 16路PWM/舵机板 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_pca9685_pwm-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_pca9685_pwm_begin\",\"id\":\"ck_pca9685_pwm-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":64}}},\"FREQ\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":50}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_pca9685_pwm-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_pca9685_pwm_servo\",\"id\":\"ck_pca9685_pwm-sv1\",\"inputs\":{\"CH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"ANG\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":30}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}},\"next\":{\"block\":{\"type\":\"ck_pca9685_pwm_servo\",\"id\":\"ck_pca9685_pwm-sv2\",\"inputs\":{\"CH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"ANG\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":150}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
