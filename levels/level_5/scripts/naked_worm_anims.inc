anim_naked_worm_idle:     dc.w frame_naked_worm_idle_0           ; DATA XREF: anim_naked_worm_idle+E   o
                                        ; anim_naked_worm_idle_loop_0+10   o ...
                fa_set_b jim_state, $4
                dc.w frame_naked_worm_idle_0
                dc.w frame_naked_worm_idle_0
                fa_rand_goto 204, anim_naked_worm_idle
                dc.w frame_naked_worm_idle_1
                dc.w frame_naked_worm_idle_1
anim_naked_worm_idle_loop_0:     dc.w frame_naked_worm_idle_2           ; DATA XREF: anim_naked_worm_idle_loop_0+6   o
                dc.w frame_naked_worm_idle_2
                fa_rand_goto 154, anim_naked_worm_idle_loop_0
                dc.w frame_naked_worm_idle_1
                dc.w frame_naked_worm_idle_1
                fa_rand_goto 104, anim_naked_worm_idle
                dc.w frame_naked_worm_idle_3
                dc.w frame_naked_worm_idle_3
anim_naked_worm_idle_loop_1:     dc.w frame_naked_worm_idle_4           ; DATA XREF: anim_naked_worm_idle_loop_1+8   o
                                        ; anim_naked_worm_idle_loop_1+1A   o
                dc.w frame_naked_worm_idle_4
                dc.w frame_naked_worm_idle_4
                fa_rand_goto 204, anim_naked_worm_idle_loop_1
                dc.w frame_naked_worm_idle_5
                dc.w frame_naked_worm_idle_5
                dc.w frame_naked_worm_idle_6
                dc.w frame_naked_worm_idle_6
                dc.w frame_naked_worm_idle_5
                dc.w frame_naked_worm_idle_5
                fa_rand_goto 104, anim_naked_worm_idle_loop_1
                dc.w frame_naked_worm_idle_7
                dc.w frame_naked_worm_idle_7
                fa_goto anim_naked_worm_idle
anim_naked_worm_walk:     dc.w frame_naked_worm_walk_1           ; DATA XREF: anim_naked_worm_walk+38   o
                                        ; anim_naked_worm_land_moving+14   o ...
                fa_set_b jim_state, $8
                dc.w frame_naked_worm_walk_1
                dc.w frame_naked_worm_walk_1
                dc.w frame_naked_worm_walk_2
                dc.w frame_naked_worm_walk_2
                dc.w frame_naked_worm_walk_2
                dc.w frame_naked_worm_walk_3
                dc.w frame_naked_worm_walk_3
                dc.w frame_naked_worm_walk_3
                dc.w frame_naked_worm_walk_4
                dc.w frame_naked_worm_walk_4
                dc.w frame_naked_worm_walk_4
                dc.w frame_naked_worm_walk_5
                dc.w frame_naked_worm_walk_5
                dc.w frame_naked_worm_walk_5
                dc.w frame_naked_worm_walk_6
                dc.w frame_naked_worm_walk_6
                dc.w frame_naked_worm_walk_6
                dc.w frame_naked_worm_walk_7
                dc.w frame_naked_worm_walk_7
                dc.w frame_naked_worm_walk_7
                dc.w frame_naked_worm_walk_8
                dc.w frame_naked_worm_walk_8
                dc.w frame_naked_worm_walk_8
                fa_goto anim_naked_worm_walk
anim_naked_worm_jump:     dc.w frame_naked_worm_jump_land_0           ; DATA XREF: apply_naked_worm_jump_anim   o
                fa_set_b jim_state, $5
                dc.w frame_naked_worm_jump_land_0
                dc.w frame_naked_worm_jump_land_1
                dc.w frame_naked_worm_jump_land_1
                fa_hold 5
                dc.w frame_naked_worm_jump_0
                fa_hold 3
                dc.w frame_naked_worm_jump_1
anim_naked_worm_jump_apex:     dc.w frame_naked_worm_jump_2           ; DATA XREF: anim_naked_worm_jump_apex+6   o
                fa_if_obj_bit_set $1A, 7, anim_naked_worm_jump_apex
                fa_set_b is_jump_apex_reached, $1
                dc.w frame_naked_worm_jump_2
                dc.w frame_naked_worm_jump_2
                dc.w frame_naked_worm_jump_2
                dc.w frame_naked_worm_jump_3
                fa_end
anim_naked_worm_land:     dc.w frame_naked_worm_jump_land_1           ; DATA XREF: jim_platform_collision+270   o
                                        ; select_jim_platform_landing+28   o
                fa_set_b jim_state, $C
                fa_set_b jim_walking_direction, $0
                fa_set_w jim_walking_speed, $0
                dc.w frame_naked_worm_jump_land_0
                dc.w frame_naked_worm_jump_land_0
                dc.w frame_naked_worm_jump_land_1
                dc.w frame_naked_worm_walk_4
                dc.w frame_naked_worm_walk_4
                fa_goto anim_naked_worm_idle
anim_naked_worm_land_moving:     dc.w frame_naked_worm_jump_land_1           ; DATA XREF: jim_land_in_motion_on_platform+20   o
                fa_set_b jim_state, $C
                dc.w frame_naked_worm_jump_land_0
                dc.w frame_naked_worm_jump_land_0
                dc.w frame_naked_worm_jump_land_1
                dc.w frame_naked_worm_walk_4
                dc.w frame_naked_worm_walk_4
                fa_goto anim_naked_worm_walk
anim_naked_worm_fall:     dc.w frame_naked_worm_fall_0           ; DATA XREF: anim_naked_worm_fan_eject+1C   o
                                        ; scmd_0E_jim_default_anim+150   o
                fa_set_b jim_state, $3
                fa_set_b jim_timer_in_air, $3D
                dc.w frame_naked_worm_fall_0
anim_naked_worm_fall_loop:     dc.w frame_naked_worm_fall_1           ; DATA XREF: anim_naked_worm_fall_loop+12   o
                dc.w frame_naked_worm_fall_1
                dc.w frame_naked_worm_fall_2
                dc.w frame_naked_worm_fall_2
                dc.w frame_naked_worm_fall_3
                dc.w frame_naked_worm_fall_3
                dc.w frame_naked_worm_fall_4
                dc.w frame_naked_worm_fall_4
                fa_goto anim_naked_worm_fall_loop
