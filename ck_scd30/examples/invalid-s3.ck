{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "SCD30 NDIR CO2 演示",
  "options": "{}",
  "board": "esp32:esp32:esp32s3",
  "board_package_id": "esp32:esp32:esp32s3",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"ck_scd30-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"id\":\"s\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":9600}}}},\"next\":{\"block\":{\"type\":\"ck_scd30_begin\",\"id\":\"ck_scd30-config\",\"inputs\":{\"ADDR\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":98}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"ck_scd30-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"ck_scd30_sample\",\"id\":\"ck_scd30-samp\",\"next\":{\"block\":{\"type\":\"serial_print\",\"id\":\"p1\",\"inputs\":{\"MSG\":{\"block\":{\"type\":\"ck_scd30_co2\",\"id\":\"ck_scd30-c\"}}},\"fields\":{\"NEWLINE\":\"TRUE\"},\"next\":{\"block\":{\"type\":\"controls_delay\",\"id\":\"w1\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":2000}}}}}}}}}}},\"x\":520,\"y\":38}]}}"
}
