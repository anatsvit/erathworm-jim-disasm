anim_eyes_generator:     dc.w frame_eyes_generator_0           ; DATA XREF: ROM:001B4028   o
                                        ; ROM:001B40A4   o ...
                fa_if_b FM_EQ, eyes_generator_valve_state, $1, anim_eyes_generator
anim_eyes_generator_open_1: dc.w frame_eyes_generator_1           ; DATA XREF: ROM:001B4034   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $2, anim_eyes_generator_open_1
anim_eyes_generator_open_2: dc.w frame_eyes_generator_2           ; DATA XREF: ROM:001B4040   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $3, anim_eyes_generator_open_2
anim_eyes_generator_open_3: dc.w frame_eyes_generator_3           ; DATA XREF: ROM:001B404C   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $4, anim_eyes_generator_open_3
anim_eyes_generator_open_4: dc.w frame_eyes_generator_4           ; DATA XREF: ROM:001B4058   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $5, anim_eyes_generator_open_4
anim_eyes_generator_spawn_loop: dc.w frame_eyes_generator_4           ; DATA XREF: ROM:001B406E   o
                fa_hold 15
                dc.w frame_eyes_generator_4
                fa_call try_spawn_eye
                fa_if_b FM_EQ, eyes_generator_valve_state, $6, anim_eyes_generator_spawn_loop
anim_eyes_generator_close_4: dc.w frame_eyes_generator_4           ; DATA XREF: ROM:001B407A   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $5, anim_eyes_generator_close_4
anim_eyes_generator_close_3: dc.w frame_eyes_generator_3           ; DATA XREF: ROM:001B4086   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $4, anim_eyes_generator_close_3
anim_eyes_generator_close_2: dc.w frame_eyes_generator_2           ; DATA XREF: ROM:001B4092   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $3, anim_eyes_generator_close_2
anim_eyes_generator_close_1: dc.w frame_eyes_generator_1           ; DATA XREF: ROM:001B409E   o
                fa_if_b FM_EQ, eyes_generator_valve_state, $2, anim_eyes_generator_close_1
                fa_goto anim_eyes_generator
anim_eyes_generator_2:     dc.w frame_eyes_generator_0           ; DATA XREF: ROM:001B40D6   o
                                        ; ROM:object_eyes_generator_active   o
                fa_hold 5
                dc.w frame_eyes_generator_0
                dc.w frame_eyes_generator_1
                dc.w frame_eyes_generator_1
                dc.w frame_eyes_generator_2
                dc.w frame_eyes_generator_2
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_4
                dc.w frame_eyes_generator_4
                fa_call try_spawn_eye
                dc.w frame_eyes_generator_4
                dc.w frame_eyes_generator_4
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_2
                dc.w frame_eyes_generator_2
                dc.w frame_eyes_generator_1
                dc.w frame_eyes_generator_1
                fa_goto anim_eyes_generator_2
anim_eyes_generator_destroy: dc.w frame_eyes_generator_0           ; DATA XREF: whip_to_automatic_eyes_generator+4   o
                dc.w frame_eyes_generator_0
                dc.w frame_eyes_generator_1
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_2
                dc.w frame_eyes_generator_1
                dc.w frame_eyes_generator_2
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_4
                dc.w frame_eyes_generator_3
                dc.w frame_eyes_generator_1
                dc.w frame_eyes_generator_0
                dc.w frame_eyes_generator_0
                fa_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fa_delete
