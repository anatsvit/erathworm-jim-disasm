anim_jim_zipline_tandem_pulley_grab:     dc.w frame_jim_hang_transition_0           ; DATA XREF: collision_with_zipline_tandem_pulley+C8   o
                                        ; collision_with_zipline_tandem_pulley+D8   o
                fa_set_b jim_state, $21
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hanging_1
                dc.w frame_jim_hanging_2
                fa_goto anim_jim_zipline_tandem_pulley_hang_body
anim_jim_zipline_tandem_pulley_hang:     dc.w frame_jim_hanging_1           ; DATA XREF: ROM:001AF022   o
                                        ; scmd_0E_jim_default_anim:scmd_0e_jim_default_anim_address_of_anim_jim_zipline_tandem_pulley_hang   o
                dc.w frame_jim_hanging_1
                dc.w frame_jim_hanging_2
                dc.w frame_jim_hanging_2
anim_jim_zipline_tandem_pulley_hang_body:     dc.w frame_jim_hanging_3           ; DATA XREF: ROM:001AEFD8   o
                dc.w frame_jim_hanging_3
                dc.w frame_jim_hanging_4
                dc.w frame_jim_hanging_4
                dc.w frame_jim_hanging_5
                dc.w frame_jim_hanging_5
                dc.w frame_jim_hanging_6
                dc.w frame_jim_hanging_6
                dc.w frame_jim_hanging_7
                dc.w frame_jim_hanging_7
                dc.w frame_jim_hanging_8
                dc.w frame_jim_hanging_8
                dc.w frame_jim_hanging_9
                dc.w frame_jim_hanging_9
                dc.w frame_jim_hanging_10
                dc.w frame_jim_hanging_10
                dc.w frame_jim_hanging_11
                dc.w frame_jim_hanging_11
                dc.w frame_jim_hanging_12
                dc.w frame_jim_hanging_12
                dc.w frame_jim_hanging_13
                dc.w frame_jim_hanging_13
                dc.w frame_jim_hanging_14
                dc.w frame_jim_hanging_14
                dc.w frame_jim_hanging_15
                dc.w frame_jim_hanging_15
                dc.w frame_jim_hanging_16
                dc.w frame_jim_hanging_16
                dc.w frame_jim_hanging_16
                dc.w frame_jim_hanging_16
                fa_goto anim_jim_zipline_tandem_pulley_hang
anim_jim_slope_slide:     dc.w frame_jim_slope_slide_0           ; DATA XREF: anim_jim_slope_slide_after_second_rock+1E   o
                                        ; jim_start_slope_slide+A   o ...
                fa_set_b jim_state, $9
                dc.w frame_jim_slope_slide_0
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_slide_end
                dc.w frame_jim_slope_slide_1
                dc.w frame_jim_slope_slide_1
                fa_if_b FM_NE, selectedLevelOption, $1, anim_jim_slope_slide_after_first_rock
                fa_spawn 0, object_rock, 0, 0, 0, 0
anim_jim_slope_slide_after_first_rock:     dc.w frame_jim_slope_slide_2           ; DATA XREF: anim_jim_slope_slide+1E   o
                dc.w frame_jim_slope_slide_2
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_slide_end
                dc.w frame_jim_slope_slide_3
                dc.w frame_jim_slope_slide_3
                dc.w frame_jim_slope_slide_4
                dc.w frame_jim_slope_slide_4
                fa_if_b FM_NE, selectedLevelOption, $1, anim_jim_slope_slide_after_second_rock
                fa_spawn 0, object_rock, 0, 0, 0, 0
anim_jim_slope_slide_after_second_rock:                            ; DATA XREF: anim_jim_slope_slide_after_first_rock+1C   o
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_slide_end
                dc.w frame_jim_slope_slide_5
                dc.w frame_jim_slope_slide_5
                dc.w frame_jim_slope_slide_6
                dc.w frame_jim_slope_slide_6
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_slide_end
                fa_goto anim_jim_slope_slide
anim_jim_slope_slide_end:                            ; DATA XREF: anim_jim_slope_slide+10   o
                fa_jim_default_anim
                                        ; anim_jim_slope_slide_after_first_rock+A   o ...
anim_jim_slope_climb:     dc.w frame_jim_slope_climb_0           ; DATA XREF: anim_jim_slope_climb_after_second_rock+1E   o
                                        ; andy_control_rocket+488   o ...
                fa_set_b jim_state, $A
                dc.w frame_jim_slope_climb_0
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_1
                dc.w frame_jim_slope_climb_1
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_2
                dc.w frame_jim_slope_climb_2
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_3
                dc.w frame_jim_slope_climb_3
                fa_if_b FM_NE, selectedLevelOption, $1, anim_jim_slope_climb_after_first_rock
                fa_spawn 0, object_rock, 4, 0, 0, 0
anim_jim_slope_climb_after_first_rock:                            ; DATA XREF: anim_jim_slope_climb+3A   o
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_4
                dc.w frame_jim_slope_climb_4
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_5
                dc.w frame_jim_slope_climb_5
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_6
                dc.w frame_jim_slope_climb_6
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_7
                dc.w frame_jim_slope_climb_7
                fa_if_b FM_NE, selectedLevelOption, $1, anim_jim_slope_climb_after_second_rock
                fa_spawn 0, object_rock, -4, 0, 0, 0
anim_jim_slope_climb_after_second_rock:     dc.w frame_jim_slope_climb_8           ; DATA XREF: anim_jim_slope_climb_after_first_rock+3E   o
                dc.w frame_jim_slope_climb_8
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                dc.w frame_jim_slope_climb_9
                dc.w frame_jim_slope_climb_9
                fa_if_b FM_EQ, is_jim_sliding, $0, anim_jim_slope_climb_end
                fa_goto anim_jim_slope_climb
anim_jim_slope_climb_end:                            ; DATA XREF: anim_jim_slope_climb+10   o
                fa_jim_default_anim
                                        ; anim_jim_slope_climb+1E   o ...
anim_jim_ledge_grab:     dc.w frame_jim_ledge_grab_0           ; DATA XREF: activity_climbing_from_right+4C   o
                                        ; activity_climbing_from_left+48   o
                fa_set_b jim_state, $45
                dc.w frame_jim_ledge_grab_1
                dc.w frame_jim_ledge_grab_1
                dc.w frame_jim_ledge_grab_2
                dc.w frame_jim_ledge_grab_3
                dc.w frame_jim_ledge_grab_3
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                fa_rand_goto 94, anim_jim_ledge_hang_idle_1_scratch_butt
anim_jim_ledge_hang_loop:     dc.w frame_jim_ledge_hang_0           ; DATA XREF: anim_jim_ledge_hang_loop+24   o
                                        ; anim_jim_ledge_hang_idle_0+26   o ...
                dc.w frame_jim_ledge_hang_0
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                dc.w frame_jim_ledge_hang_0
                dc.w frame_jim_ledge_hang_0
                fa_rand_goto 94, anim_jim_ledge_hang_idle_0
                fa_rand_goto 60, anim_jim_ledge_hang_idle_1_scratch_butt
                fa_if_b FM_NE, is_jim_downing, $0, anim_jim_ledge_hang_loop
anim_jim_ledge_climb:                            ; DATA XREF: anim_jim_ledge_grab+18   o
                fa_set_obj_l $A, jim_stand_up_move
                                        ; anim_jim_ledge_hang_loop+A   o ...
                dc.w frame_jim_ledge_climb_0
                dc.w frame_jim_ledge_climb_0
                dc.w frame_jim_ledge_climb_0
                dc.w frame_jim_ledge_climb_1
                dc.w frame_jim_ledge_climb_1
                dc.w frame_jim_ledge_climb_2
                dc.w frame_jim_ledge_climb_2
                dc.w frame_jim_ledge_climb_2
                dc.w frame_jim_ledge_climb_3
                dc.w frame_jim_ledge_climb_3
                dc.w frame_jim_ledge_climb_3
                fa_set_b jump_hold_timer, $0
                dc.w frame_jim_ledge_climb_4
                dc.w frame_jim_ledge_climb_4
                fa_set_b jump_hold_timer, $0
                dc.w frame_jim_ledge_climb_5
                dc.w frame_jim_ledge_climb_5
                fa_set_b jump_hold_timer, $0
                dc.w frame_jim_ledge_climb_6
                dc.w frame_jim_ledge_climb_6
                fa_set_b jump_hold_timer, $0
                fa_set_b platform_type_under_jim, $FF
                fa_jim_default_anim
anim_jim_ledge_hang_idle_0:     dc.w frame_jim_ledge_hang_idle_0           ; DATA XREF: anim_jim_ledge_hang_loop+14   o
                dc.w frame_jim_ledge_hang_idle_0
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                dc.w frame_jim_ledge_hang_idle_1
                dc.w frame_jim_ledge_hang_idle_1
                dc.w frame_jim_ledge_hang_idle_1
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                dc.w frame_jim_ledge_hang_idle_0
                dc.w frame_jim_ledge_hang_idle_0
                dc.w frame_jim_ledge_hang_idle_0
                fa_goto anim_jim_ledge_hang_loop
anim_jim_ledge_hang_idle_1_scratch_butt:     dc.w frame_jim_ledge_hang_scratch_butt_0           ; DATA XREF: anim_jim_ledge_grab+1E   o
                                        ; anim_jim_ledge_hang_loop+1A   o
                dc.w frame_jim_ledge_hang_scratch_butt_0
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                fa_loop 1
anim_jim_ledge_hang_idle_1_scratch_butt_loop:     dc.w frame_jim_ledge_hang_scratch_butt_1           ; DATA XREF: anim_jim_ledge_hang_idle_1_scratch_butt_loop+44   o
                dc.w frame_jim_ledge_hang_scratch_butt_1
                dc.w frame_jim_ledge_hang_scratch_butt_1
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                dc.w frame_jim_ledge_hang_scratch_butt_2
                dc.w frame_jim_ledge_hang_scratch_butt_2
                dc.w frame_jim_ledge_hang_scratch_butt_2
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                dc.w frame_jim_ledge_hang_scratch_butt_3
                dc.w frame_jim_ledge_hang_scratch_butt_3
                dc.w frame_jim_ledge_hang_scratch_butt_3
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                dc.w frame_jim_ledge_hang_scratch_butt_2
                dc.w frame_jim_ledge_hang_scratch_butt_2
                dc.w frame_jim_ledge_hang_scratch_butt_2
                fa_if_b FM_EQ, is_jim_downing, $0, anim_jim_ledge_climb
                fa_next
                fa_rand_goto 114, anim_jim_ledge_hang_idle_1_scratch_butt_loop
anim_jim_ledge_hang_idle_1_scratch_butt_return:
                dc.w frame_jim_ledge_hang_scratch_butt_0
                dc.w frame_jim_ledge_hang_scratch_butt_0
                fa_goto anim_jim_ledge_hang_loop
