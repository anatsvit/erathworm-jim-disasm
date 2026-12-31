anim_fireburn_4:dc.w frame_fireburn_4_0            ; DATA XREF: ROM:object_fireburn   o
                dc.w frame_fireburn_4_1
                dc.w frame_fireburn_4_2
                dc.w frame_fireburn_4_3
                dc.w frame_fireburn_4_4
                dc.w frame_fireburn_4_5
                dc.w frame_fireburn_4_6
                dc.w frame_fireburn_4_7
                dc.w frame_fireburn_4_8
                dc.w frame_fireburn_4_9
                dc.w frame_fireburn_4_10
                dc.w frame_fireburn_4_11
                dc.w frame_fireburn_4_12
                dc.w frame_fireburn_4_13
                fa_set_obj_b $0, $86
                dc.w frame_fireburn_4_14
                dc.w frame_fireburn_4_15
                dc.w frame_fireburn_4_16
                dc.w frame_fireburn_4_17
                dc.w frame_fireburn_4_18
                dc.w frame_fireburn_4_19
                dc.w frame_fireburn_4_19
                fa_delete
anim_fireburn_4_alt:     dc.w frame_fireburn_4_0            ; DATA XREF: ROM:001B0BBA   o
                                        ; ROM:001B0BF0   o ...
                dc.w frame_fireburn_4_1
                dc.w frame_fireburn_4_2
                dc.w frame_fireburn_4_3
                dc.w frame_fireburn_4_4
                dc.w frame_fireburn_4_6
                dc.w frame_fireburn_4_8
                dc.w frame_fireburn_4_10
                dc.w frame_fireburn_4_12
                fa_set_obj_b $0, $86
                dc.w frame_fireburn_4_14
                dc.w frame_fireburn_4_16
                dc.w frame_fireburn_4_18
                dc.w frame_fireburn_4_18
                fa_delete
anim_smoke:     dc.w frame_smoke_0           ; DATA XREF: ROM:object_smoke   o
                fa_sound $42
                dc.w frame_smoke_1
                dc.w frame_smoke_1
                dc.w frame_smoke_2
                dc.w frame_smoke_2
                dc.w frame_smoke_3
                dc.w frame_smoke_3
                dc.w frame_smoke_4
                dc.w frame_smoke_4
                dc.w frame_smoke_5
                dc.w frame_smoke_5
                dc.w frame_smoke_6
                dc.w frame_smoke_6
                dc.w frame_smoke_7
                dc.w frame_smoke_7
                dc.w frame_smoke_8
                dc.w frame_smoke_8
                dc.w frame_smoke_9
                dc.w frame_smoke_9
                dc.w frame_smoke_9
                dc.w frame_smoke_10
                dc.w frame_smoke_10
                dc.w frame_smoke_10
                dc.w frame_smoke_11
                dc.w frame_smoke_11
                dc.w frame_smoke_11
                dc.w frame_smoke_11
                fa_delete
anim_air_part_3:dc.w frame_none           ; DATA XREF: ROM:001B0B94   o
                                        ; ROM:object_fire_emitter   o
                fa_if_obj_b FM_EQ, $50, $0, anim_air_part_3
                fa_spawn 1, object_smoke, 0, 0, 0, 0
                fa_set_b palette2_index, $C
                fa_hold 23
                dc.w frame_none
anim_fire_emitter_spawn_loop:                            ; DATA XREF: ROM:001B0BC8   o
                fa_spawn 1, object_fireburn, 0, 0, anim_fireburn_4_alt, 0
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_fire_emitter_spawn_loop
anim_fire_activator:     dc.w frame_none           ; DATA XREF: spawn_fire_activator+C   o
                                        ; spawn_fire_activator_2+10   o
                fa_spawn 1, object_smoke, 0, 0, 0, 0
                fa_set_b palette2_index, $C
                fa_hold 23
                dc.w frame_none
anim_fire_activator_spawn_loop:                            ; DATA XREF: ROM:001B0BFE   o
                fa_spawn 1, object_fireburn, 0, 0, anim_fireburn_4_alt, 0
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_fire_activator_spawn_loop
anim_air_part_4:dc.w frame_none           ; DATA XREF: ROM:001B0C0A   o
                                        ; ROM:object_rising_fire_emitter   o
                fa_if_obj_b FM_EQ, $50, $0, anim_air_part_4
                fa_hold 11
                dc.w frame_none
anim_rising_fire_emitter_loop:                            ; DATA XREF: ROM:001B0C34   o
                fa_spawn 1, object_fireburn, 0, 0, 0, 0
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_rising_fire_emitter_loop
anim_fireburn:  dc.w frame_none           ; DATA XREF: ROM:object_moving_fire_emitter   o
anim_moving_fire_emitter_loop:                            ; DATA XREF: ROM:001B0C5E   o
                fa_spawn 1, object_fireburn, 0, 0, 0, 0
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                dc.w frame_none
                fa_goto anim_moving_fire_emitter_loop
anim_fireburn_2:dc.w frame_none           ; DATA XREF: ROM:object_chain_fire_emitter   o
anim_chain_fire_emitter_loop:                            ; DATA XREF: ROM:001B0C7A   o
                fa_spawn 1, object_moving_fire_emitter, 0, 0, 0, 0
                fa_hold 79
                dc.w frame_none
                fa_goto anim_chain_fire_emitter_loop
