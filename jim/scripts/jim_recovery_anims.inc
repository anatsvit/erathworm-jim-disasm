anim_jim_hook_swing:     dc.w frame_jim_hook_swing_0           ; DATA XREF: whip_to_hook+36   o
                fa_set_b jim_state, $46
                fa_set_b timer_whip_blocking, $1
                fa_set_b jim_timer_in_air, $B
                dc.w frame_jim_hook_swing_0
                dc.w frame_jim_hook_swing_1
                dc.w frame_jim_hook_swing_1
                dc.w frame_jim_hook_swing_2
                dc.w frame_jim_hook_swing_2
                dc.w frame_jim_hook_swing_3
                dc.w frame_jim_hook_swing_4
                dc.w frame_jim_hook_swing_5
                dc.w frame_jim_hook_swing_5
                fa_set_b jim_timer_in_air, $B
                dc.w frame_jim_hook_swing_6
                dc.w frame_jim_hook_swing_6
                dc.w frame_jim_hook_swing_7
                dc.w frame_jim_hook_swing_7
                dc.w frame_jim_hook_swing_8
                dc.w frame_jim_hook_swing_8
                dc.w frame_jim_hook_swing_9
                dc.w frame_jim_hook_swing_9
                dc.w frame_jim_hook_swing_10
                fa_set_b jim_timer_in_air, $B
                fa_set_b jim_state, $3
                dc.w frame_jim_hook_swing_10
                dc.w frame_jim_hook_swing_11
                dc.w frame_jim_hook_swing_11
                dc.w frame_jim_hook_swing_12
                dc.w frame_jim_hook_swing_12
                dc.w frame_jim_hook_swing_13
                dc.w frame_jim_hook_swing_13
                fa_set_b jim_timer_in_air, $B
                dc.w frame_jim_air_whip_recovery_0
                dc.w frame_jim_air_whip_recovery_0
                dc.w frame_jim_air_whip_recovery_1
                dc.w frame_jim_air_whip_recovery_1
                dc.w frame_jim_air_whip_recovery_2
                dc.w frame_jim_air_whip_recovery_2
                dc.w frame_jim_air_whip_recovery_3
                dc.w frame_jim_air_whip_recovery_3
                dc.w frame_jim_air_whip_recovery_4
                dc.w frame_jim_air_whip_recovery_4
                fa_set_b jim_timer_in_air, $B
                fa_goto anim_jim_falling_transition
