anim_submarine_damage_0: dc.w frame_submarine_damage_0           ; DATA XREF: ROM:submarine_damage_anims   o
                                        ; ROM:obj_submarine   o
anim_submarine_damage_0_loop: ; DATA XREF: ROM:001B23DC   o
                fa_hold 15
                                        ; ROM:001B23F2   o
                dc.w frame_submarine_damage_0
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_0_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_0_loop
anim_submarine_damage_1: dc.w frame_submarine_damage_1           ; DATA XREF: ROM:0000C942   o
                fa_sound_stop $3B
                fa_sound $1E
anim_submarine_damage_1_loop: ; DATA XREF: ROM:001B2406   o
                fa_hold 14
                                        ; ROM:001B241C   o
                dc.w frame_submarine_damage_1
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_1_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_1_loop
anim_submarine_damage_2: dc.w frame_submarine_damage_2           ; DATA XREF: ROM:0000C94A   o
                fa_sound $1E
anim_submarine_damage_2_loop: ; DATA XREF: ROM:001B242E   o
                fa_hold 13
                                        ; ROM:001B2444   o
                dc.w frame_submarine_damage_2
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_2_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_2_loop
anim_submarine_damage_3: dc.w frame_submarine_damage_3           ; DATA XREF: ROM:0000C952   o
                fa_sound $1E
anim_submarine_damage_3_loop: ; DATA XREF: ROM:001B2456   o
                fa_hold 12
                                        ; ROM:001B246C   o
                dc.w frame_submarine_damage_3
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_3_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_3_loop
anim_submarine_damage_4: dc.w frame_submarine_damage_4           ; DATA XREF: ROM:0000C95A   o
                fa_sound $1E
anim_submarine_damage_4_loop: ; DATA XREF: ROM:001B247E   o
                fa_hold 11
                                        ; ROM:001B2494   o
                dc.w frame_submarine_damage_4
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_4_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_4_loop
anim_submarine_damage_5: dc.w frame_submarine_damage_5           ; DATA XREF: ROM:0000C962   o
                fa_sound $1E
anim_submarine_damage_5_loop: ; DATA XREF: ROM:001B24B6   o
                fa_hold 10
                                        ; ROM:001B24CC   o
                dc.w frame_submarine_damage_5
                fa_spawn 0, object_air_bubble, 0, -32, 0, 0
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_5_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_5_loop
anim_submarine_damage_6: dc.w frame_submarine_damage_6           ; DATA XREF: ROM:0000C96A   o
                fa_sound $1E
anim_submarine_damage_6_loop: ; DATA XREF: ROM:001B24EE   o
                fa_hold 9
                                        ; ROM:001B2504   o
                dc.w frame_submarine_damage_6
                fa_spawn 0, object_air_bubble, 0, -32, 0, 0
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_6_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_6_loop
anim_submarine_damage_7: dc.w frame_submarine_damage_7           ; DATA XREF: ROM:0000C972   o
                fa_sound $1E
anim_submarine_damage_7_loop: ; DATA XREF: ROM:001B2526   o
                fa_hold 8
                                        ; ROM:001B253C   o
                dc.w frame_submarine_damage_7
                fa_spawn 0, object_air_bubble, 0, -32, 0, 0
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_7_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_7_loop
anim_submarine_damage_8: dc.w frame_submarine_damage_8           ; DATA XREF: ROM:0000C97A   o
                fa_sound $1E
anim_submarine_damage_8_loop: ; DATA XREF: ROM:001B255E   o
                fa_hold 7
                                        ; ROM:001B2574   o
                dc.w frame_submarine_damage_8
                fa_spawn 0, object_air_bubble, 0, -32, 0, 0
                fa_if_b FM_NE, jim_at_air_refiller, $0, anim_submarine_damage_8_loop
                fa_spawn 0, object_air_bubble, -47, -13, 0, 0
                fa_goto anim_submarine_damage_8_loop
