anim_hamster:   dc.w frame_hamster_0           ; DATA XREF: ROM:001AD49E   o
                                        ; ROM:object_hamster   o
                fa_set_obj_l $A, 0
                dc.w frame_hamster_1
anim_hamster_wait_loop:     dc.w frame_hamster_0           ; DATA XREF: ROM:001AD484   o
                dc.w frame_hamster_0
                fa_rand_goto 214, anim_hamster_wait_loop
                fa_hold 5
                dc.w frame_hamster_0
                fa_if_jim_near_x 200, anim_hamster_check_gate
                fa_set_obj_b $3C, $0
anim_hamster_check_gate:                            ; DATA XREF: ROM:001AD48E   o
                fa_if_b FM_EQ, is_sea_gate_open, $0, anim_hamster
                fa_set_obj_l $A, hamster_move_script
                fa_loop 3
                dc.w frame_hamster_2
                dc.w frame_hamster_0
                dc.w frame_hamster_3
                dc.w frame_hamster_4
                dc.w frame_hamster_5
                dc.w frame_hamster_6
                dc.w frame_hamster_7
                dc.w frame_hamster_8
                dc.w frame_hamster_9
                dc.w frame_hamster_10
                fa_next
                fa_set_obj_l $A, 0
                fa_set_obj_b $0, $72
anim_hamster_idle:     dc.w frame_hamster_0           ; DATA XREF: ROM:001AD4FA   o
                fa_set_obj_l $A, 0
                dc.w frame_hamster_1
anim_hamster_idle_loop:     dc.w frame_hamster_0           ; DATA XREF: ROM:001AD4E2   o
                dc.w frame_hamster_0
                fa_rand_goto 214, anim_hamster_idle_loop
                fa_hold 5
                dc.w frame_hamster_0
                fa_if_jim_near_x 200, anim_hamster_restart_idle
                fa_set_obj_b $3C, $0
                fa_end
anim_hamster_restart_idle:                            ; DATA XREF: ROM:001AD4EC   o
                fa_goto anim_hamster_idle
anim_hamster_run:     dc.w frame_hamster_2           ; DATA XREF: ROM:001AD520   o
                                        ; ROM:001AD546   o ...
                dc.w frame_hamster_0
                dc.w frame_hamster_3
                dc.w frame_hamster_4
                dc.w frame_hamster_5
                dc.w frame_hamster_6
                dc.w frame_hamster_7
                dc.w frame_hamster_8
                dc.w frame_hamster_9
                dc.w frame_hamster_10
                fa_if_jim_near_x 200, anim_hamster_restart_run
                fa_set_obj_b $3C, $0
anim_hamster_restart_run:                            ; DATA XREF: ROM:001AD514   o
                fa_goto anim_hamster_run
anim_hamster_attack:     dc.w frame_hamster_attack_0           ; DATA XREF: collision_with_hamster:collision_with_hamster_use_anim_hamster_attack   o
                dc.w frame_hamster_attack_1
                dc.w frame_hamster_attack_1
                dc.w frame_hamster_attack_2
                fa_sound $1D
                dc.w frame_hamster_attack_2
                dc.w frame_hamster_attack_2
                dc.w frame_hamster_5
                dc.w frame_hamster_6
                dc.w frame_hamster_7
                dc.w frame_hamster_8
                dc.w frame_hamster_9
                dc.w frame_hamster_10
                fa_set_b jim_state, $4A
                fa_goto anim_hamster_run
