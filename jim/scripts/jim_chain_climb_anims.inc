anim_jim_chain_climb_0:     dc.w frame_jim_chain_climb_0           ; DATA XREF: jim_chain_climb_table   o
                                        ; jim_chain_climb_table+6   o ...
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_0
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_1:     dc.w frame_jim_chain_climb_1           ; DATA XREF: jim_chain_climb_table+12   o
                                        ; jim_chain_climb_table+18   o ...
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_1
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_2:     dc.w frame_jim_chain_climb_2           ; DATA XREF: jim_chain_climb_table+24   o
                                        ; jim_chain_climb_table+2A   o
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_2
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_3:     dc.w frame_jim_chain_climb_3           ; DATA XREF: jim_chain_climb_table+30   o
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_3
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_4:     dc.w frame_jim_chain_climb_4           ; DATA XREF: jim_chain_climb_table+36   o
                                        ; jim_chain_climb_table+3C   o
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_4
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_5:     dc.w frame_jim_chain_climb_5           ; DATA XREF: jim_chain_climb_table+42   o
                                        ; jim_chain_climb_table+48   o ...
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_5
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_6:     dc.w frame_jim_chain_climb_6           ; DATA XREF: jim_chain_climb_table+54   o
                                        ; jim_chain_climb_table+5A   o ...
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_6
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_7:     dc.w frame_jim_chain_climb_7           ; DATA XREF: jim_chain_climb_table+66   o
                                        ; jim_chain_climb_table+6C   o
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_7
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_8:     dc.w frame_jim_chain_climb_8           ; DATA XREF: jim_chain_climb_table+72   o
                                        ; jim_chain_climb_table+78   o
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_8
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_climb_9:     dc.w frame_jim_chain_climb_9           ; DATA XREF: jim_chain_climb_table+7E   o
                                        ; jim_chain_climb_table+84   o ...
                fa_set_b jim_state, $1
                dc.w frame_jim_chain_climb_9
                fa_goto anim_jim_chain_grab_finish
anim_jim_chain_grab_finish:     dc.w frame_jim_hang_transition_0           ; DATA XREF: anim_jim_chain_climb_0+C   o
                                        ; anim_jim_chain_climb_1+C   o ...
                fa_set_b jim_state, $1
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hang_transition_3
anim_jim_chain_idle:     dc.w frame_jim_hanging_1           ; DATA XREF: scmd_0E_jim_default_anim+7E   o
                fa_set_b jim_state, $1
                dc.w frame_jim_hanging_2
                fa_goto anim_jim_chain_idle_body
anim_jim_chain_idle_loop:     dc.w frame_jim_hanging_1           ; DATA XREF: ROM:001ADDF0   o
                dc.w frame_jim_hanging_1
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                fa_hold 2
                dc.w frame_jim_hanging_2
anim_jim_chain_idle_body:                            ; DATA XREF: ROM:001ADD60   o
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                dc.w frame_jim_hanging_3
                dc.w frame_jim_hanging_3
                dc.w frame_jim_hanging_4
                dc.w frame_jim_hanging_4
                dc.w frame_jim_hanging_5
                dc.w frame_jim_hanging_5
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                dc.w frame_jim_hanging_6
                dc.w frame_jim_hanging_6
                dc.w frame_jim_hanging_7
                dc.w frame_jim_hanging_7
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                fa_hold 3
                dc.w frame_jim_hanging_8
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                dc.w frame_jim_hanging_9
                dc.w frame_jim_hanging_9
                dc.w frame_jim_hanging_10
                dc.w frame_jim_hanging_10
                dc.w frame_jim_hanging_11
                dc.w frame_jim_hanging_11
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                dc.w frame_jim_hanging_12
                dc.w frame_jim_hanging_12
                dc.w frame_jim_hanging_13
                dc.w frame_jim_hanging_13
                dc.w frame_jim_hanging_14
                dc.w frame_jim_hanging_14
                fa_if_b FM_EQ, is_chain_activity_under_jim, $0, anim_jim_chain_return_default
                dc.w frame_jim_hanging_15
                dc.w frame_jim_hanging_15
                dc.w frame_jim_hanging_16
                dc.w frame_jim_hanging_16
                dc.w frame_jim_hanging_16
                dc.w frame_jim_hanging_16
                fa_goto anim_jim_chain_idle_loop
anim_jim_chain_return_default:                            ; DATA XREF: ROM:001ADD6E   o
                fa_jim_default_anim
                                        ; ROM:001ADD7C   o ...
anim_jim_heli_hover:     dc.w frame_jim_heli_hover_0           ; DATA XREF: anim_jim_heli_hover+2C   o
                                        ; handle_jim_heli_hover+6A   o
                fa_set_b jim_state, $2
                fa_sound $47
                dc.w frame_jim_heli_hover_0
                dc.w frame_jim_heli_hover_1
                fa_sound $47
                dc.w frame_jim_heli_hover_1
                dc.w frame_jim_heli_hover_2
                fa_sound $47
                dc.w frame_jim_heli_hover_2
                dc.w frame_jim_heli_hover_3
                fa_sound $47
                dc.w frame_jim_heli_hover_3
                dc.w frame_jim_heli_hover_4
                fa_sound $47
                dc.w frame_jim_heli_hover_4
                dc.w frame_jim_heli_hover_5
                fa_sound $47
                dc.w frame_jim_heli_hover_5
                fa_goto anim_jim_heli_hover
anim_jim_chain_drop:     dc.w frame_jim_airborne_3           ; DATA XREF: handle_jim_jump+120   o
                fa_set_b jim_state, $E
                fa_set_b jim_timer_in_air, $3D
                dc.w frame_jim_airborne_3
                dc.w frame_jim_airborne_3
                dc.w frame_jim_airborne_4
                dc.w frame_jim_airborne_4
                dc.w frame_jim_airborne_4
                dc.w frame_jim_airborne_5
                dc.w frame_jim_airborne_5
                dc.w frame_jim_airborne_5
                dc.w frame_jim_airborne_6
                dc.w frame_jim_airborne_6
                dc.w frame_jim_airborne_6
                fa_goto anim_jim_falling_start
anim_jim_airborne_transition:     dc.w frame_jim_airborne_0           ; DATA XREF: scmd_0E_jim_default_anim:scmd_0e_jim_default_anim_address_of_anim_jim_airborne_transition   o
                dc.w frame_jim_airborne_0
                dc.w frame_jim_airborne_0
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_1
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
                dc.w frame_jim_airborne_2
anim_jim_falling_start:     dc.w frame_jim_falling_start_0           ; DATA XREF: anim_jim_chain_drop+26   o
                                        ; anim_jim_falling_transition_end+20   o ...
                fa_set_b jim_state, $3
                fa_set_b jim_timer_in_air, $3D
anim_jim_falling_start_loop: dc.w frame_jim_falling_start_0           ; DATA XREF: ROM:001ADE84   o
                dc.w frame_jim_falling_start_0
                dc.w frame_jim_falling_start_0
                dc.w frame_jim_falling_start_1
                dc.w frame_jim_falling_start_1
                dc.w frame_jim_falling_start_1
                dc.w frame_jim_falling_start_2
                dc.w frame_jim_falling_start_2
                dc.w frame_jim_falling_start_2
                fa_goto anim_jim_falling_start_loop
anim_jim_land_hard:     dc.w frame_jim_hit_recovery_6           ; DATA XREF: select_jim_object_landing+34   o
                                        ; jim_platform_collision+258   o
                fa_set_b jim_state, $C
                dc.w frame_jim_hit_recovery_6
                fa_goto anim_jim_land_effects
anim_jim_land_hard_short:     dc.w frame_jim_hit_recovery_6           ; DATA XREF: jim_platform_collision+244   o
                fa_set_b jim_state, $C
anim_jim_land_effects:
                fa_sound $3B
                fa_set_b jim_walking_direction, $0
                fa_set_w jim_walking_speed, $0
                fa_if_b FM_NE, is_wall_left, $0, anim_jim_land_check_right_dust
                                        ; DATA XREF: anim_jim_land_hard+C   o
                fa_if_b FM_NE, is_wall_left_near, $0, anim_jim_land_check_right_dust
                fa_spawn 2, object_dust_2, 0, 0, anim_dust_2, 0
anim_jim_land_check_right_dust:                            ; DATA XREF: anim_jim_land_effects+14   o
                fa_if_b FM_NE, is_wall_right, $0, anim_jim_land_recover
                                        ; anim_jim_land_effects+1E   o
                fa_if_b FM_NE, is_wall_right_near, $0, anim_jim_land_recover
                fa_spawn 2, object_dust_2, 0, 0, anim_dust_2_right, 0
anim_jim_land_recover:     dc.w frame_jim_hit_recovery_7           ; DATA XREF: anim_jim_land_check_right_dust+6   o
                                        ; anim_jim_land_check_right_dust+10   o
                dc.w frame_jim_hit_recovery_7
                dc.w frame_jim_land_0
                dc.w frame_jim_land_0
                fa_jim_default_anim
anim_jim_land:     dc.w frame_jim_hit_recovery_6           ; DATA XREF: select_jim_object_landing+20   o
                                        ; select_jim_platform_landing+10   o
                fa_set_b jim_state, $C
                fa_set_b jim_walking_direction, $0
                fa_set_w jim_walking_speed, $0
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_7
                dc.w frame_jim_hit_recovery_7
                dc.w frame_jim_land_0
                dc.w frame_jim_land_0
                fa_jim_default_anim
anim_jim_land_moving:     dc.w frame_jim_land_moving_0           ; DATA XREF: jim_land_in_motion_on_platform+8   o
                fa_set_b jim_state, $C
                dc.w frame_jim_land_moving_0
                fa_set_b jim_state, $8
                fa_goto anim_jim_run_loop_tail
