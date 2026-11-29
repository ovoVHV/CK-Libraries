{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "DRV2605 触觉震动马达 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_drv2605_haptic-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_drv2605_haptic_begin\",\"id\":\"ck_drv2605_haptic-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":91}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_drv2605_haptic-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_drv2605_haptic_play\",\"id\":\"ck_drv2605_haptic-p1\",\"inputs\":{\"EFF\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}},\"next\":{\"block\":{\"type\":\"ck_drv2605_haptic_play\",\"id\":\"ck_drv2605_haptic-p2\",\"inputs\":{\"EFF\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":14}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1000}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
