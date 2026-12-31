anim_intestinal_boss_tear:     dc.w frame_intestinal_boss_tear_0           ; DATA XREF: ROM:001AD6B0   o
                                        ; ROM:object_intestinal_boss_tear   o
                dc.w frame_intestinal_boss_tear_0
anim_intestinal_boss_tear_phase_1:     dc.w frame_intestinal_boss_tear_1           ; DATA XREF: ROM:001AD82E   o
                dc.w frame_intestinal_boss_tear_1
anim_intestinal_boss_tear_phase_2:     dc.w frame_intestinal_boss_tear_2           ; DATA XREF: ROM:001AD81E   o
                dc.w frame_intestinal_boss_tear_2
anim_intestinal_boss_tear_phase_3:     dc.w frame_intestinal_boss_tear_3           ; DATA XREF: ROM:001AD83E   o
                dc.w frame_intestinal_boss_tear_3
                fa_goto anim_intestinal_boss_tear
anim_intestinal_boss_tear_land:     dc.w frame_intestinal_boss_tear_land_0           ; DATA XREF: ROM:001A4762   o
                dc.w frame_intestinal_boss_tear_land_0
                dc.w frame_intestinal_boss_tear_land_1
                dc.w frame_intestinal_boss_tear_land_1
                dc.w frame_intestinal_boss_tear_land_2
                dc.w frame_intestinal_boss_tear_land_2
                dc.w frame_intestinal_boss_tear_land_3
                dc.w frame_intestinal_boss_tear_land_3
                dc.w frame_intestinal_boss_tear_land_4
                dc.w frame_intestinal_boss_tear_land_4
                dc.w frame_intestinal_boss_tear_land_4
                fa_delete
anim_chips:     dc.w frame_chips_0           ; DATA XREF: ROM:001AD6E2   o
                                        ; ROM:001AD8AE   o ...
                dc.w frame_chips_0
anim_chips_phase_1:     dc.w frame_chips_1           ; DATA XREF: ROM:001AD7C2   o
                                        ; ROM:001AD8C0   o
                dc.w frame_chips_1
anim_chips_phase_2:     dc.w frame_chips_2           ; DATA XREF: ROM:001AD7D4   o
                                        ; ROM:001AD8D2   o
                dc.w frame_chips_2
anim_chips_phase_3:     dc.w frame_chips_3           ; DATA XREF: ROM:001AD7B0   o
                                        ; ROM:001AD806   o ...
                dc.w frame_chips_3
                dc.w frame_chips_4
                dc.w frame_chips_4
                fa_goto anim_chips
anim_chips_land:     dc.w frame_chips_land_0           ; DATA XREF: ROM:001A4734   o
                dc.w frame_chips_land_0
                dc.w frame_chips_land_1
                dc.w frame_chips_land_1
                dc.w frame_chips_land_2
                dc.w frame_chips_land_2
                dc.w frame_chips_land_3
                dc.w frame_chips_land_3
                dc.w frame_chips_land_4
                dc.w frame_chips_land_4
                dc.w frame_chips_land_4
                fa_delete
anim_intestinal_boss:     dc.w frame_intestinal_boss_0            ; DATA XREF: ROM:001AD7E4   o
                                        ; ROM:001AD852   o ...
                fa_face_jim
                dc.w frame_intestinal_boss_0
                fa_if_jim_near_x 64, anim_intestinal_boss_spit_tears
                fa_goto anim_intestinal_boss_wait_ground
anim_intestinal_boss_wait_ground:     dc.w frame_intestinal_boss_1            ; DATA XREF: ROM:001AD70C   o
                                        ; ROM:001AD716   o ...
                fa_if_obj_bit_clr $7, 4, anim_intestinal_boss_wait_ground
                dc.w frame_intestinal_boss_1
                dc.w frame_intestinal_boss_1
                dc.w frame_intestinal_boss_1
                fa_face_jim
                dc.w frame_intestinal_boss_2
                fa_sub_obj_w $1A, $1000
                fa_set_obj_l $A, intestinal_boss_jump
                dc.w frame_intestinal_boss_3
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_3
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_4
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_4
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_5
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_5
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_5
                fa_add_obj_w $1A, $3C
                fa_set_obj_b $0, $17
                dc.w frame_intestinal_boss_6
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_6
                fa_add_obj_w $1A, $3C
                dc.w frame_intestinal_boss_7
                fa_add_obj_w $1A, $3C
anim_intestinal_boss_fall:     dc.w frame_intestinal_boss_8            ; DATA XREF: ROM:001AD794   o
                fa_add_obj_w $1A, $3C
                fa_if_obj_bit_clr $7, 4, anim_intestinal_boss_fall
                fa_sound $38
                fa_set_b screen_shake_phase, $10
                fa_set_obj_l $A, 0
                fa_spawn 0, object_chips, -8, 0, anim_chips_phase_3, chips_random_launch
                dc.w frame_intestinal_boss_1
                fa_spawn 0, object_chips, 0, -2, anim_chips_phase_1, chips_random_launch
                dc.w frame_intestinal_boss_1
                fa_spawn 0, object_chips, 8, -4, anim_chips_phase_2, chips_random_launch
                dc.w frame_intestinal_boss_1
                dc.w frame_intestinal_boss_1
                dc.w frame_intestinal_boss_1
                fa_goto anim_intestinal_boss
anim_intestinal_boss_spit_tears:     dc.w frame_intestinal_boss_0            ; DATA XREF: ROM:001AD706   o
                                        ; ROM:001AD870   o
                dc.w frame_intestinal_boss_0
                dc.w frame_intestinal_boss_9
                dc.w frame_intestinal_boss_9
                dc.w frame_intestinal_boss_10
                dc.w frame_intestinal_boss_10
                dc.w frame_intestinal_boss_11
                dc.w frame_intestinal_boss_11
                dc.w frame_intestinal_boss_12
                dc.w frame_intestinal_boss_12
                dc.w frame_intestinal_boss_13
                fa_spawn 0, object_chips, -12, -36, anim_chips_phase_3, chips_arc_launch
                dc.w frame_intestinal_boss_13
                fa_sound $38
                dc.w frame_intestinal_boss_14
                dc.w frame_intestinal_boss_14
                fa_spawn 0, object_intestinal_boss_tear, 69, -38, anim_intestinal_boss_tear_phase_2, intestinal_tear_move
                fa_spawn 0, object_intestinal_boss_tear, 48, 0, anim_intestinal_boss_tear_phase_1, intestinal_tear_move
                fa_spawn 0, object_intestinal_boss_tear, 71, -28, anim_intestinal_boss_tear_phase_3, intestinal_tear_move
                dc.w frame_intestinal_boss_15
                dc.w frame_intestinal_boss_15
                fa_set_obj_b $0, $17
                fa_goto anim_intestinal_boss
anim_intestinal_boss_hit:     dc.w frame_intestinal_boss_0            ; DATA XREF: fire_to_intestinal_boss+20   o
                                        ; fire_to_intestinal_boss+68   o ...
                fa_face_jim
                dc.w frame_intestinal_boss_0
                dc.w frame_intestinal_boss_hit_0
                dc.w frame_intestinal_boss_hit_0
                dc.w frame_intestinal_boss_hit_0
anim_intestinal_boss_hit_wait_ground:     dc.w frame_intestinal_boss_hit_0            ; DATA XREF: ROM:001AD86A   o
                fa_face_jim
                fa_if_obj_bit_clr $7, 4, anim_intestinal_boss_hit_wait_ground
                fa_if_jim_near_x 64, anim_intestinal_boss_spit_tears
                fa_goto anim_intestinal_boss_wait_ground
anim_intestinal_boss_death:     dc.w frame_intestinal_boss_hit_0            ; DATA XREF: whip_to_intestinal_boss+26   o
                dc.w frame_intestinal_boss_hit_1
                dc.w frame_intestinal_boss_hit_0
                dc.w frame_intestinal_boss_hit_0
                dc.w frame_intestinal_boss_hit_1
                dc.w frame_intestinal_boss_hit_1
                dc.w frame_intestinal_boss_hit_0
                dc.w frame_intestinal_boss_hit_0
                fa_sound $38
                fa_hold 6
                dc.w frame_intestinal_boss_hit_1
                fa_sound $38
                dc.w frame_intestinal_boss_hit_2
                fa_spawn 0, object_chips, -8, -4, anim_chips_phase_3, chips_random_launch
                dc.w frame_intestinal_boss_hit_2
                fa_spawn 0, object_chips, 16, -16, anim_chips, chips_random_launch
                dc.w frame_intestinal_boss_hit_2
                fa_spawn 0, object_chips, 4, 4, anim_chips_phase_1, chips_random_launch
                dc.w frame_intestinal_boss_hit_2
                fa_spawn 0, object_chips, 0, -32, anim_chips_phase_2, chips_random_launch
                fa_delete
