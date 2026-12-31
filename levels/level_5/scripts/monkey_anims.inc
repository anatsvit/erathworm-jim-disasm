anim_monkey_head:     dc.w frame_monkey_head_0           ; DATA XREF: ROM:001B21CC   o
                                        ; ROM:001B2210   o ...
                fa_set_obj_b $0, $3
                fa_set_obj_l $A, monkey_head_move
anim_monkey_head_patrol_loop: dc.w frame_monkey_head_0           ; DATA XREF: ROM:001B201A   o
                fa_face_jim
                dc.w frame_monkey_head_0
                dc.w frame_monkey_head_1
                dc.w frame_monkey_head_1
                dc.w frame_monkey_head_2
                dc.w frame_monkey_head_2
                dc.w frame_monkey_head_3
                dc.w frame_monkey_head_3
                dc.w frame_monkey_head_4
                dc.w frame_monkey_head_4
                fa_if_jim_near_x 100, anim_monkey_head_stop_to_throw
                dc.w frame_monkey_head_5
                dc.w frame_monkey_head_5
                dc.w frame_monkey_head_6
                dc.w frame_monkey_head_6
                dc.w frame_monkey_head_7
                dc.w frame_monkey_head_7
                dc.w frame_monkey_head_8
                dc.w frame_monkey_head_8
                dc.w frame_monkey_head_9
                dc.w frame_monkey_head_9
                fa_if_jim_near_x 100, anim_monkey_head_stop_to_throw
                fa_goto anim_monkey_head_patrol_loop
anim_monkey_head_2:     dc.w frame_monkey_head_2_0           ; DATA XREF: ROM:001B2086   o
                                        ; ROM:object_monkey_head_rotating_valve   o
                fa_set_obj_b $47, $1
                fa_set_b eyes_generator_valve_state, $1
                fa_hold 7
                dc.w frame_monkey_head_2_0
                fa_set_b eyes_generator_valve_state, $2
                dc.w frame_monkey_head_2_1
                dc.w frame_monkey_head_2_1
                fa_set_b eyes_generator_valve_state, $3
                dc.w frame_monkey_head_2_2
                dc.w frame_monkey_head_2_2
                fa_set_b eyes_generator_valve_state, $4
                dc.w frame_monkey_head_2_3
                dc.w frame_monkey_head_2_3
                fa_set_b eyes_generator_valve_state, $5
                dc.w frame_monkey_head_2_4
                dc.w frame_monkey_head_2_4
                fa_set_b eyes_generator_valve_state, $6
                dc.w frame_monkey_head_2_5
                dc.w frame_monkey_head_2_5
                fa_set_b eyes_generator_valve_state, $5
                dc.w frame_monkey_head_2_4
                dc.w frame_monkey_head_2_4
                fa_set_b eyes_generator_valve_state, $4
                dc.w frame_monkey_head_2_3
                fa_set_b eyes_generator_valve_state, $3
                dc.w frame_monkey_head_2_2
                fa_set_b eyes_generator_valve_state, $2
                dc.w frame_monkey_head_2_1
                fa_goto anim_monkey_head_2
anim_monkey_head_valve_hit:     dc.w frame_monkey_head_hit_0           ; DATA XREF: fire_to_monkey_head+14   o
                fa_set_obj_b $47, $3
                dc.w frame_monkey_head_hit_0
                dc.w frame_monkey_head_hit_1
                dc.w frame_monkey_head_hit_1
                dc.w frame_monkey_head_hit_0
                dc.w frame_monkey_head_hit_0
                fa_goto anim_monkey_head_escape_up
anim_monkey_head_escape_up:     dc.w frame_monkey_head_escape_up_0           ; DATA XREF: anim_monkey_head_valve_hit+14   o
                fa_flip_y
                fa_flip_x
                fa_move_x -32
                fa_set_obj_b $47, $2
                fa_loop 1
                dc.w frame_monkey_head_escape_up_0
                fa_move_y -6
                dc.w frame_monkey_head_escape_up_1
                fa_move_y -6
                dc.w frame_monkey_head_escape_up_1
                dc.w frame_monkey_head_escape_up_2
                fa_move_y -6
                dc.w frame_monkey_head_escape_up_2
                dc.w frame_monkey_head_escape_up_3
                fa_move_y -10
                dc.w frame_monkey_head_escape_up_3
                dc.w frame_monkey_head_escape_up_3
                dc.w frame_monkey_head_escape_up_4
                fa_move_y -6
                dc.w frame_monkey_head_escape_up_4
                dc.w frame_monkey_head_escape_up_5
                fa_move_y -6
                dc.w frame_monkey_head_escape_up_5
                dc.w frame_monkey_head_escape_up_6
                fa_move_y -6
                dc.w frame_monkey_head_escape_up_7
                fa_move_y -6
                fa_next
                dc.w frame_monkey_head_escape_up_0
                fa_move_y -7
                dc.w frame_monkey_head_escape_up_1
                fa_move_y -7
                dc.w frame_monkey_head_escape_up_1
                dc.w frame_monkey_head_escape_up_2
                fa_move_y -7
                dc.w frame_monkey_head_escape_up_2
                dc.w frame_monkey_head_escape_up_3
                fa_move_y -11
                dc.w frame_monkey_head_escape_up_3
                dc.w frame_monkey_head_escape_up_3
                dc.w frame_monkey_head_escape_up_4
                fa_move_y -7
                dc.w frame_monkey_head_escape_up_4
                dc.w frame_monkey_head_escape_up_5
                fa_move_y -7
                dc.w frame_monkey_head_escape_up_5
                dc.w frame_monkey_head_escape_up_6
                fa_move_y -7
                dc.w frame_monkey_head_escape_up_7
                fa_move_y -7
anim_monkey_head_escape_up_loop:     dc.w frame_monkey_head_escape_up_0           ; DATA XREF: anim_monkey_head_escape_up_loop+3E   o
                fa_move_y -8
                dc.w frame_monkey_head_escape_up_1
                fa_move_y -8
                dc.w frame_monkey_head_escape_up_1
                dc.w frame_monkey_head_escape_up_2
                fa_move_y -8
                dc.w frame_monkey_head_escape_up_2
                dc.w frame_monkey_head_escape_up_3
                fa_move_y -12
                dc.w frame_monkey_head_escape_up_3
                dc.w frame_monkey_head_escape_up_3
                dc.w frame_monkey_head_escape_up_4
                fa_move_y -8
                dc.w frame_monkey_head_escape_up_4
                dc.w frame_monkey_head_escape_up_5
                fa_move_y -8
                dc.w frame_monkey_head_escape_up_5
                dc.w frame_monkey_head_escape_up_6
                fa_move_y -8
                dc.w frame_monkey_head_escape_up_7
                fa_move_y -8
                fa_goto anim_monkey_head_escape_up_loop
anim_monkey_head_stop_to_throw: dc.w frame_monkey_head_10           ; DATA XREF: ROM:001A393E   o
                                        ; ROM:001B1FFA   o ...
                fa_set_obj_l $A, 0
anim_monkey_head_throw_flask: dc.w frame_monkey_head_10           ; DATA XREF: ROM:001B21C6   o
                dc.w frame_monkey_head_11
                dc.w frame_monkey_head_11
                dc.w frame_monkey_head_12
                dc.w frame_monkey_head_12
                fa_face_jim
                dc.w frame_monkey_head_13
                fa_spawn 0, object_chemical_flask, 24, 8, 0, 0
                dc.w frame_monkey_head_13
                dc.w frame_monkey_head_14
                dc.w frame_monkey_head_14
                dc.w frame_monkey_head_15
                dc.w frame_monkey_head_15
                dc.w frame_monkey_head_16
                dc.w frame_monkey_head_16
                dc.w frame_monkey_head_17
                dc.w frame_monkey_head_17
                fa_face_jim
                dc.w frame_monkey_head_18
                fa_spawn 0, object_chemical_flask, 32, 8, 0, chemical_flask_fall
                dc.w frame_monkey_head_18
                dc.w frame_monkey_head_19
                dc.w frame_monkey_head_19
                fa_if_jim_near_x 100, anim_monkey_head_throw_flask
                fa_goto anim_monkey_head
anim_monkey_head_chain_hit:     dc.w frame_monkey_head_hit_0           ; DATA XREF: fire_to_monkey_head_on_chain+14   o
                dc.w frame_monkey_head_hit_0
                dc.w frame_monkey_head_hit_1
                dc.w frame_monkey_head_hit_1
                dc.w frame_monkey_head_hit_0
                dc.w frame_monkey_head_hit_0
                fa_face_jim
                fa_set_obj_l $A, monkey_head_2_move
                dc.w frame_monkey_head_9
                dc.w frame_monkey_head_9
                dc.w frame_monkey_head_8
                dc.w frame_monkey_head_8
                dc.w frame_monkey_head_7
                dc.w frame_monkey_head_7
                dc.w frame_monkey_head_6
                dc.w frame_monkey_head_6
                dc.w frame_monkey_head_5
                dc.w frame_monkey_head_5
                dc.w frame_monkey_head_4
                dc.w frame_monkey_head_4
                dc.w frame_monkey_head_3
                dc.w frame_monkey_head_3
                dc.w frame_monkey_head_2
                dc.w frame_monkey_head_2
                dc.w frame_monkey_head_1
                dc.w frame_monkey_head_1
                dc.w frame_monkey_head_0
                dc.w frame_monkey_head_0
                fa_goto anim_monkey_head
anim_monkey_head_move_loop: dc.w frame_monkey_head_0           ; DATA XREF: ROM:001A3972   o
                                        ; ROM:001B222A   o
                dc.w frame_monkey_head_1
                dc.w frame_monkey_head_2
                dc.w frame_monkey_head_3
                dc.w frame_monkey_head_4
                dc.w frame_monkey_head_5
                dc.w frame_monkey_head_6
                dc.w frame_monkey_head_7
                dc.w frame_monkey_head_8
                dc.w frame_monkey_head_9
                fa_goto anim_monkey_head_move_loop
