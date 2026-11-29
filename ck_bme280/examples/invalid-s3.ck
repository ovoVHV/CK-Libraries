{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "BME280 温湿度气压 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_bme280-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"ck_bme280-serial\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_bme280_begin\",\"id\":\"ck_bme280-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":120}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_bme280-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_bme280_sample\",\"id\":\"ck_bme280-sample\",\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"ck_bme280-print-t\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_bme280_temperature\",\"id\":\"ck_bme280-temp\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"ck_bme280-print-h\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_bme280_humidity\",\"id\":\"ck_bme280-hum\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"ck_bme280-print-p\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_bme280_pressure\",\"id\":\"ck_bme280-press\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"ck_bme280-delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
