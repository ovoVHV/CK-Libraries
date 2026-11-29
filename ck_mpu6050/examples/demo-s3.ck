{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "MPU6050 六轴 IMU 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_mpu6050-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_mpu6050_begin\",\"id\":\"ck_mpu6050-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":104}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_mpu6050-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_mpu6050_sample\",\"id\":\"ck_mpu6050-samp\",\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_mpu6050_az\",\"id\":\"ck_mpu6050-z\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":100}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
