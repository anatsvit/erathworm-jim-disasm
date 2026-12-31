anim_queen_abscess_down_idle:     dc.w frame_queen_abscess_down_0           ; DATA XREF: anim_queen_abscess_down_hit+10   o
                                        ; spawn_abscess_down+18   o
                fa_set_obj_b $0, $1F
                fa_end
anim_queen_abscess_down_hit:     dc.w frame_queen_abscess_down_0           ; DATA XREF: hit_queen_abscess_down+1A   o
                dc.w frame_queen_abscess_down_1
                dc.w frame_queen_abscess_down_2
                dc.w frame_queen_abscess_down_3
                fa_set_obj_b $0, $1F
                fa_goto anim_queen_abscess_down_idle
anim_queen_closed:dc.w frame_queen_closed_0         ; DATA XREF: ROM:001B1534   o
                                        ; ROM:001B1662   o ...
                fa_if_b FM_EQ, is_queen_butt_defeated, $0, anim_queen_closed
                dc.w frame_queen_closed_0
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_2
                dc.w frame_queen_closed_2
                dc.w frame_queen_closed_3
                dc.w frame_queen_closed_3
anim_queen_closed_loop: dc.w frame_queen_closed_4           ; DATA XREF: ROM:001B1566   o
                fa_set_obj_b $0, $23
                dc.w frame_queen_closed_4
                dc.w frame_queen_closed_5
                dc.w frame_queen_closed_5
                dc.w frame_queen_closed_6
                dc.w frame_queen_closed_7
                dc.w frame_queen_closed_8
                dc.w frame_queen_closed_9
                dc.w frame_queen_closed_9
                dc.w frame_queen_closed_10
                dc.w frame_queen_closed_10
                fa_rand_goto 154, anim_queen_closed_loop
                dc.w frame_queen_closed_11
                fa_sound $2C
                dc.w frame_queen_closed_11
                fa_set_obj_b $0, $23
                fa_face_jim
                dc.w frame_queen_closed_12
                dc.w frame_queen_closed_12
                dc.w frame_queen_closed_13
                dc.w frame_queen_closed_13
                dc.w frame_queen_closed_14
                dc.w frame_queen_closed_14
                dc.w frame_queen_closed_15
                dc.w frame_queen_closed_15
                fa_sound $2C
                dc.w frame_queen_closed_16
                dc.w frame_queen_closed_16
                dc.w frame_queen_closed_17
                fa_spawn 0, object_bee, -32, 9, 0, 0
                dc.w frame_queen_closed_17
                fa_spawn 0, object_bee, 0, 7, 0, 0
                dc.w frame_queen_closed_18
                fa_spawn 0, object_bee, 46, -24, 0, 0
                dc.w frame_queen_closed_18
                dc.w frame_queen_closed_19
                fa_spawn 0, object_bee, 66, -49, 0, 0
                dc.w frame_queen_closed_19
                fa_sound $2C
                dc.w frame_queen_closed_20
                dc.w frame_queen_closed_20
                dc.w frame_queen_closed_21
                fa_spawn 0, object_bee, 62, -71, 0, 0
                dc.w frame_queen_closed_21
                dc.w frame_queen_closed_22
                dc.w frame_queen_closed_22
                dc.w frame_queen_closed_22
                dc.w frame_queen_closed_23
                dc.w frame_queen_closed_23
                dc.w frame_queen_closed_23
                dc.w frame_queen_closed_24
                dc.w frame_queen_closed_24
                dc.w frame_queen_closed_24
                dc.w frame_queen_closed_25
                dc.w frame_queen_closed_25
                dc.w frame_queen_closed_25
                fa_loop 2
                dc.w frame_queen_closed_26
                dc.w frame_queen_closed_26
                dc.w frame_queen_closed_27
                dc.w frame_queen_closed_27
                fa_next
                dc.w frame_queen_closed_28
                fa_spawn 0, object_bee, 62, -71, 0, 0
                dc.w frame_queen_closed_28
                fa_spawn 0, object_bee, 62, -71, 0, 0
                dc.w frame_queen_closed_26
                dc.w frame_queen_closed_26
                dc.w frame_queen_closed_26
                dc.w frame_queen_closed_27
                dc.w frame_queen_closed_27
                fa_set_obj_b $0, $86
                dc.w frame_queen_closed_3
                dc.w frame_queen_closed_3
                dc.w frame_queen_closed_2
                dc.w frame_queen_closed_2
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_0
                fa_hold 11
                dc.w frame_queen_closed_0
                fa_goto anim_queen_closed
anim_queen_hit:     dc.w frame_queen_hit_0           ; DATA XREF: fire_to_queen_boss+22   o
                                        ; fire_to_queen_boss+46   o ...
                fa_sound $74
                dc.w frame_queen_hit_0
                dc.w frame_queen_hit_0
                dc.w frame_queen_hit_1
                dc.w frame_queen_hit_2
                dc.w frame_queen_hit_2
                dc.w frame_queen_hit_3
                dc.w frame_queen_hit_3
                dc.w frame_queen_hit_3
                dc.w frame_queen_hit_4
                dc.w frame_queen_hit_4
                dc.w frame_queen_hit_0
                dc.w frame_queen_hit_0
                dc.w frame_queen_closed_3
                dc.w frame_queen_closed_2
                dc.w frame_queen_closed_1
                dc.w frame_queen_closed_0
                fa_goto anim_queen_closed
