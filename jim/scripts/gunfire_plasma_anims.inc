anim_plasma_shot_down:     dc.w frame_plasma_shot_vertical_0           ; DATA XREF: anim_jim_stand_plasma_down+10   o
                                        ; anim_jim_hang_plasma_down+12   o
                fa_sound $48
                fa_flip_y
                fa_goto anim_plasma_shot_vertical_frames
anim_gunfire_down:     dc.w frame_plasma_shot_vertical_0           ; DATA XREF: anim_jim_stand_shoot_down_loop+8   o
                                        ; anim_jim_hang_shoot_down_loop+8   o
                fa_sound $46
                fa_flip_y
                dc.w frame_plasma_shot_vertical_0
                fa_delete
anim_plasma_shot_up:     dc.w frame_plasma_shot_vertical_0           ; DATA XREF: anim_jim_stand_plasma_up+10   o
                                        ; anim_jim_hang_plasma_up+12   o
                fa_sound $48
anim_plasma_shot_vertical_frames:     dc.w frame_plasma_shot_vertical_0           ; DATA XREF: ROM:001B034A   o
                dc.w frame_plasma_shot_vertical_1
                dc.w frame_plasma_shot_vertical_1
                dc.w frame_plasma_shot_vertical_2
                dc.w frame_plasma_shot_vertical_2
                dc.w frame_plasma_shot_vertical_3
                dc.w frame_plasma_shot_vertical_3
                dc.w frame_plasma_shot_vertical_4
                dc.w frame_plasma_shot_vertical_4
                dc.w frame_plasma_shot_vertical_5
                dc.w frame_plasma_shot_vertical_5
                dc.w frame_plasma_shot_vertical_6
                dc.w frame_plasma_shot_vertical_6
                dc.w frame_plasma_shot_vertical_7
                dc.w frame_plasma_shot_vertical_7
                dc.w frame_plasma_shot_vertical_7
                fa_delete
anim_gunfire_up:     dc.w frame_plasma_shot_vertical_0           ; DATA XREF: anim_jim_stand_shoot_up_loop+8   o
                                        ; anim_jim_hang_shoot_up_loop+8   o
                fa_sound $46
                dc.w frame_plasma_shot_vertical_0
                fa_delete
anim_plasma_shot_diagonal_down:     dc.w frame_plasma_shot_diagonal_0           ; DATA XREF: anim_jim_stand_plasma_diagonal_down+10   o
                                        ; anim_jim_hang_plasma_diagonal_down+12   o
                fa_sound $48
                fa_flip_y
                fa_goto anim_plasma_shot_diagonal_frames
anim_gunfire_diagonal_down:     dc.w frame_plasma_shot_diagonal_0           ; DATA XREF: anim_jim_stand_shoot_diagonal_down_loop+8   o
                                        ; anim_jim_hang_shoot_diagonal_down_loop+8   o
                fa_sound $46
                fa_flip_y
                dc.w frame_plasma_shot_diagonal_0
                fa_delete
anim_gunfire_diagonal_up:     dc.w frame_plasma_shot_diagonal_0           ; DATA XREF: anim_jim_stand_shoot_diagonal_up_loop+8   o
                                        ; anim_jim_hang_shoot_diagonal_up_loop+8   o
                fa_sound $46
                dc.w frame_plasma_shot_diagonal_0
                fa_delete
anim_plasma_shot_diagonal_up:     dc.w frame_plasma_shot_diagonal_0           ; DATA XREF: anim_jim_stand_plasma_diagonal_up+10   o
                                        ; anim_jim_hang_plasma_diagonal_up+12   o
                fa_sound $48
anim_plasma_shot_diagonal_frames:     dc.w frame_plasma_shot_diagonal_0           ; DATA XREF: ROM:001B038E   o
                dc.w frame_plasma_shot_diagonal_1
                dc.w frame_plasma_shot_diagonal_1
                dc.w frame_plasma_shot_diagonal_2
                dc.w frame_plasma_shot_diagonal_2
                dc.w frame_plasma_shot_diagonal_3
                dc.w frame_plasma_shot_diagonal_3
                dc.w frame_plasma_shot_diagonal_4
                dc.w frame_plasma_shot_diagonal_5
                dc.w frame_plasma_shot_diagonal_6
                dc.w frame_plasma_shot_diagonal_7
                dc.w frame_plasma_shot_diagonal_7
                dc.w frame_plasma_shot_diagonal_8
                dc.w frame_plasma_shot_diagonal_8
                dc.w frame_plasma_shot_diagonal_9
                dc.w frame_plasma_shot_diagonal_9
                dc.w frame_plasma_shot_diagonal_9
                fa_delete
anim_gunfire_2: dc.w frame_gunfire_2_0           ; DATA XREF: ROM:object_jim_gunfire_2   o
                fa_sound $46
                dc.w frame_gunfire_2_0
                fa_delete
anim_gunfire:   dc.w frame_gunfire_2_0           ; DATA XREF: anim_jim_stand_shoot_horizontal_loop+8   o
                                        ; anim_jim_hang_shoot_horizontal_loop+8   o ...
                fa_sound $46
                dc.w frame_gunfire_2_0
                fa_delete
anim_jim_idle_plasma_shot: dc.w frame_gunfire_2_0           ; DATA XREF: ROM:001AE204   o
                fa_set_obj_b $3C, $80
                fa_flip_x
                fa_goto anim_plasma_shot_fire
anim_plasma_shot:dc.w frame_gunfire_2_0          ; DATA XREF: anim_jim_stand_plasma_horizontal+12   o
                                        ; anim_jim_hang_plasma_horizontal+12   o ...
anim_plasma_shot_fire:                            ; DATA XREF: ROM:001B03E8   o
                fa_sound $48
                dc.w frame_gunfire_2_0
                dc.w frame_plasma_shot_0
                dc.w frame_plasma_shot_0
                dc.w frame_plasma_shot_1
                dc.w frame_plasma_shot_1
                dc.w frame_plasma_shot_2
                dc.w frame_plasma_shot_3
                dc.w frame_plasma_shot_4
                dc.w frame_plasma_shot_5
                dc.w frame_plasma_shot_6
                dc.w frame_plasma_shot_6
                dc.w frame_plasma_shot_7
                dc.w frame_plasma_shot_7
                dc.w frame_plasma_shot_8
                dc.w frame_plasma_shot_8
                dc.w frame_plasma_shot_8
                fa_delete
