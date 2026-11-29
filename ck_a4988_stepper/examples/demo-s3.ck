{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "A4988 / DRV8825 步进 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_a4988_stepper-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_a4988_stepper_begin\",\"id\":\"ck_a4988_stepper-config\",\"inputs\":{\"MICROSTEP\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":16}}},\"SPR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}},\"DIR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":2}}},\"STEP\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}},\"RPM\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":60}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_a4988_stepper-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_a4988_stepper_rotate\",\"id\":\"ck_a4988_stepper-r1\",\"inputs\":{\"DEG\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":360}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}},\"next\":{\"block\":{\"type\":\"ck_a4988_stepper_rotate\",\"id\":\"ck_a4988_stepper-r2\",\"inputs\":{\"DEG\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":-360}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w2\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
