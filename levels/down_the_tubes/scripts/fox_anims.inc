anim_fox_hit: dc.w frame_fox_attack_0            ; DATA XREF: fire_to_fox+2A   o
                                        ; whip_to_fox+4   o
                fa_sound $4F
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_6
                fa_sound_stop $4F
                fa_goto anim_fox
anim_fox_attack:     dc.w frame_fox_attack_0            ; DATA XREF: collision_with_fox   o
                dc.w frame_fox_attack_0
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_5
                dc.w frame_fox_attack_6
                dc.w frame_fox_attack_0
                fa_flip_x
                dc.w frame_fox_attack_0
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_5
                dc.w frame_fox_attack_6
                dc.w frame_fox_attack_0
                fa_flip_x
                dc.w frame_fox_attack_0
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_5
                dc.w frame_fox_attack_6
                dc.w frame_fox_attack_0
                fa_flip_x
                dc.w frame_fox_attack_0
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_5
                dc.w frame_fox_attack_6
                dc.w frame_fox_attack_0
                fa_flip_x
                dc.w frame_fox_attack_0
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_1
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_2
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_3
                dc.w frame_fox_attack_4
                dc.w frame_fox_attack_4
                fa_hold 15
                dc.w frame_fox_attack_5
anim_fox:       dc.w frame_fox_0            ; DATA XREF: ROM:001B5460   o
                                        ; ROM:object_fox   o
                fa_set_obj_b $0, $33
anim_fox_turn_loop: dc.w frame_fox_0            ; DATA XREF: ROM:001B5512   o
                fa_flip_x
                fa_hold 14
                dc.w frame_fox_0
                dc.w frame_fox_1
                dc.w frame_fox_1
                dc.w frame_fox_1
                dc.w frame_fox_2
                dc.w frame_fox_2
                dc.w frame_fox_3
                dc.w frame_fox_3
                dc.w frame_fox_4
                dc.w frame_fox_4
                fa_goto anim_fox_turn_loop
