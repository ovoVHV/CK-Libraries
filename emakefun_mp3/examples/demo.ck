{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun MP3 播放模块 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_mp3-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_mp3_begin\",\"inputs\":{\"RX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":4}}},\"TX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":5}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":600}}}},\"next\":{\"block\":{\"type\":\"emakefun_mp3_volume\",\"inputs\":{\"VOL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":7}}}},\"next\":{\"block\":{\"type\":\"emakefun_mp3_play_track\",\"inputs\":{\"TRACK\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":1}}}}}}}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_mp3-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}},\"x\":420,\"y\":38}]}}"
}
