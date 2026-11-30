{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "VL53L1X 激光测距 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_vl53l1x-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_vl53l1x_begin\",\"id\":\"ck_vl53l1x-config\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"ck_vl53l1x_roi\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}},\"WIDTH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":8}}},\"HEIGHT\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":8}}}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_vl53l1x-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_vl53l1x_sample\",\"id\":\"ck_vl53l1x-samp\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_vl53l1x_distance\",\"id\":\"ck_vl53l1x-d\",\"inputs\":{\"CHANNEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
