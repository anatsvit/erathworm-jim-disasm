anim_ending_princess_rock:     dc.w frame_ending_princess_rock_0           ; DATA XREF: ROM:object_ending_princess_rock   o
                fa_end
anim_ending_rock_break:     dc.w frame_ending_rock_break_0           ; DATA XREF: anim_ending_rock_break+8   o
                                        ; ROM:object_ending_rock_break   o
                fa_if_b FM_LE, ure_the_best_state, $7, anim_ending_rock_break
                fa_hold 4
                dc.w frame_ending_rock_break_1
                fa_hold 14
                dc.w frame_ending_rock_break_2
                fa_set_b ure_the_best_state, $9
                fa_hold 4
                dc.w frame_ending_rock_break_3
                fa_hold 4
                dc.w frame_ending_rock_break_4
                fa_spawn 0, object_ending_rock_debris_0, 0, 0, 0, 0
                fa_hold 4
                dc.w frame_ending_rock_break_5
                fa_spawn 0, object_ending_rock_debris_1, 0, 0, 0, 0
                fa_sound $54
                fa_hold 2
                dc.w frame_ending_rock_break_6
                dc.w frame_ending_rock_break_7
                dc.w frame_ending_rock_break_7
                dc.w frame_ending_rock_break_8
                dc.w frame_ending_rock_break_8
                dc.w frame_ending_rock_break_9
                dc.w frame_ending_rock_break_9
                fa_sound $55
                dc.w frame_ending_rock_break_10
                dc.w frame_ending_rock_break_10
                fa_hold 9
                dc.w frame_ending_rock_break_10
                fa_set_b ure_the_best_state, $A
                fa_end
anim_ending_rock_debris_0:     dc.w frame_ending_rock_debris_0           ; DATA XREF: ROM:object_ending_rock_debris_0   o
                fa_end
anim_ending_rock_debris_1:     dc.w frame_ending_rock_debris_1           ; DATA XREF: ROM:object_ending_rock_debris_1   o
                fa_end
anim_ending_waves_loop:     dc.w frame_ending_waves_0           ; DATA XREF: anim_ending_waves_half_cycle+16   o
                                        ; ROM:object_ending_waves   o
                dc.w frame_ending_waves_0
                dc.w frame_ending_waves_1
                dc.w frame_ending_waves_1
                dc.w frame_ending_waves_2
                dc.w frame_ending_waves_2
                dc.w frame_ending_waves_2
                dc.w frame_ending_waves_3
                dc.w frame_ending_waves_3
                dc.w frame_ending_waves_3
anim_ending_waves_half_cycle:     dc.w frame_ending_waves_4           ; DATA XREF: ure_the_best_screen+1C0   o
                dc.w frame_ending_waves_4
                dc.w frame_ending_waves_4
                dc.w frame_ending_waves_5
                dc.w frame_ending_waves_5
                dc.w frame_ending_waves_5
                dc.w frame_ending_waves_6
                dc.w frame_ending_waves_6
                dc.w frame_ending_waves_7
                dc.w frame_ending_waves_7
                fa_goto anim_ending_waves_loop
