anim_dust_2:    dc.w frame_dust_2_0            ; DATA XREF: ROM:001A4066   o
                                        ; ROM:001A40A6   o ...
                fa_set_obj_b $9, $FF
                fa_goto anim_dust_2_frames
anim_dust_2_right:     dc.w frame_dust_2_0            ; DATA XREF: ROM:001A4076   o
                                        ; ROM:001A40B6   o ...
                fa_set_obj_b $9, $0
anim_dust_2_frames:     dc.w frame_dust_2_0            ; DATA XREF: anim_dust_2+A   o
                dc.w frame_dust_2_1
                dc.w frame_dust_2_1
                dc.w frame_dust_2_2
                dc.w frame_dust_2_2
                dc.w frame_dust_2_3
                dc.w frame_dust_2_3
                dc.w frame_dust_2_4
                dc.w frame_dust_2_4
                dc.w frame_dust_2_5
                dc.w frame_dust_2_5
                dc.w frame_dust_2_6
                dc.w frame_dust_2_6
                dc.w frame_dust_2_7
                dc.w frame_dust_2_7
                dc.w frame_dust_2_8
                dc.w frame_dust_2_8
                dc.w frame_dust_2_9
                dc.w frame_dust_2_9
                dc.w frame_dust_2_9
                fa_delete
anim_dust:      dc.w frame_dust_0            ; DATA XREF: object_dust+C   o
                dc.w frame_dust_0
                dc.w frame_dust_1
                dc.w frame_dust_1
                dc.w frame_dust_2
                dc.w frame_dust_2
                dc.w frame_dust_3
                dc.w frame_dust_3
                dc.w frame_dust_4
                dc.w frame_dust_4
                dc.w frame_dust_4
                fa_delete
anim_air_part:  dc.w frame_none           ; DATA XREF: ROM:object_jim_shot_hitbox   o
anim_jim_shot_wait_for_release:     dc.w frame_none           ; DATA XREF: ROM:001B0474   o
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_shot_wait_for_release
                fa_delete
anim_air_part_2:dc.w frame_air_part_2_0           ; DATA XREF: ROM:object_jim_plasma_hitbox   o
                fa_hold 9
                dc.w frame_air_part_2_0
                dc.w frame_air_part_2_0
                fa_delete
