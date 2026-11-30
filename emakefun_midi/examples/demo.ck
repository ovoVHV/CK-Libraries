{
  "format": "ck-project",
  "schema_version": 1,
  "migration_version": 1,
  "name": "Emakefun MIDI 音乐合成器 演示",
  "options": "{}",
  "board": "arduino:avr:uno",
  "board_package_id": "arduino:avr:uno",
  "xml": "{\"blocks\":{\"languageVersion\":0,\"blocks\":[{\"type\":\"controls_setup_custom\",\"id\":\"emakefun_midi-setup\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"serial_setup\",\"inputs\":{\"BAUD\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":115200}}}},\"next\":{\"block\":{\"type\":\"emakefun_midi_begin\",\"inputs\":{\"RX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":2}}},\"TX\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":3}}}},\"next\":{\"block\":{\"type\":\"emakefun_midi_volume\",\"inputs\":{\"CH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"VOL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":30}}}},\"next\":{\"block\":{\"type\":\"emakefun_midi_note_on\",\"inputs\":{\"CH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"NOTE\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":60}}},\"VEL\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":45}}}},\"next\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":200}}}},\"next\":{\"block\":{\"type\":\"emakefun_midi_note_off\",\"inputs\":{\"CH\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":0}}},\"NOTE\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":60}}}}}}}}}}}}}}}}},\"x\":36,\"y\":38},{\"type\":\"controls_loop_custom\",\"id\":\"emakefun_midi-loop\",\"inputs\":{\"DO\":{\"block\":{\"type\":\"controls_delay\",\"inputs\":{\"DELAY_TIME\":{\"shadow\":{\"type\":\"math_number\",\"fields\":{\"NUM\":500}}}}}}},\"x\":420,\"y\":38}]}}"
}
