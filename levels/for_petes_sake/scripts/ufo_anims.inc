anim_ufo_fragment: dc.w frame_ufo_fragment_0           ; DATA XREF: ROM:object_ufo_fragment   o
                fa_end
anim_ufo_break:     dc.w frame_ufo_4           ; DATA XREF: whip_to_ufo+A   o
                fa_sound $32
                dc.w frame_ufo_4
                fa_spawn 0, object_ufo_fragment, 0, 0, 0, 0
                fa_flip_x
                fa_flip_y
                fa_spawn 0, object_ufo_fragment, 0, 0, 0, 0
                dc.w frame_ufo_break_0
                dc.w frame_ufo_break_0
                fa_sound_stop $32
                fa_sound $39
                fa_end
anim_ufo:       dc.w frame_ufo_0           ; DATA XREF: ROM:001B1446   o
                                        ; anim_ufo_release_jim+16   o ...
                dc.w frame_ufo_0
                dc.w frame_ufo_1
                dc.w frame_ufo_1
                dc.w frame_ufo_2
                dc.w frame_ufo_2
                dc.w frame_ufo_3
                dc.w frame_ufo_3
                dc.w frame_ufo_4
                dc.w frame_ufo_4
                dc.w frame_ufo_5
                dc.w frame_ufo_5
                dc.w frame_ufo_6
                dc.w frame_ufo_6
                dc.w frame_ufo_7
                dc.w frame_ufo_7
                dc.w frame_ufo_8
                dc.w frame_ufo_8
                dc.w frame_ufo_9
                dc.w frame_ufo_9
                fa_goto anim_ufo
anim_ufo_holding_jim:     dc.w frame_ufo_0           ; DATA XREF: anim_ufo_holding_jim+2A   o
                                        ; ufo_try_grab_jim+5A   o
                fa_set_b ufo_bump_cooldown, $14
                dc.w frame_ufo_1
                dc.w frame_ufo_2
                dc.w frame_ufo_3
                dc.w frame_ufo_4
                dc.w frame_ufo_5
                dc.w frame_ufo_6
                dc.w frame_ufo_7
                dc.w frame_ufo_8
                dc.w frame_ufo_9
                fa_if_b FM_EQ, is_ufo_holding_jim, $0, anim_ufo_release_jim
                fa_if_b FM_NE, is_jim_blocked_by_enemy, $0, anim_ufo_holding_jim
anim_ufo_release_jim:                            ; DATA XREF: anim_ufo_holding_jim+20   o
                fa_sub_obj_w $1A, $800
                fa_set_obj_b $0, $2A
                fa_set_obj_l $A, ufo_move_script
                fa_goto anim_ufo
anim_ufo_signal:dc.w frame_ufo_signal_0           ; DATA XREF: anim_ufo_signal+22   o
                                        ; object_ufo_signal+C   o
                fa_sound $20
                dc.w frame_ufo_signal_0
                dc.w frame_ufo_signal_1
                dc.w frame_ufo_signal_1
                dc.w frame_ufo_signal_2
                dc.w frame_ufo_signal_2
                dc.w frame_ufo_signal_3
                dc.w frame_ufo_signal_3
                fa_if_b FM_EQ, is_ufo_holding_jim, $0, anim_ufo_signal_end
                fa_if_b FM_NE, is_jim_blocked_by_enemy, $0, anim_ufo_signal
anim_ufo_signal_end:                            ; DATA XREF: anim_ufo_signal+18   o
                fa_delete
