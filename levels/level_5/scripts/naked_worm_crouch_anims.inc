anim_naked_worm_crouch:     dc.w frame_naked_worm_crouch_0           ; DATA XREF: handle_jim_crouch_input+54   o
                fa_set_b jim_state, $23
                dc.w frame_naked_worm_crouch_0
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_naked_worm_crouch_end
                dc.w frame_naked_worm_crouch_1
                dc.w frame_naked_worm_crouch_1
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_naked_worm_crouch_recover_partial
                dc.w frame_naked_worm_crouch_2
                dc.w frame_naked_worm_crouch_2
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_naked_worm_crouch_recover
                fa_hold 3
                dc.w frame_naked_worm_crouch_3
                fa_if_b FM_EQ, is_jim_crouching, $0, anim_naked_worm_crouch_recover
anim_naked_worm_crouch_loop:     dc.w frame_naked_worm_crouch_3           ; DATA XREF: anim_naked_worm_crouch_loop+8   o
                                        ; select_naked_worm_crouch_loop   o
                fa_if_b FM_NE, is_jim_crouching, $0, anim_naked_worm_crouch_loop
anim_naked_worm_crouch_recover:     dc.w frame_naked_worm_crouch_1           ; DATA XREF: anim_naked_worm_crouch+2C   o
                                        ; anim_naked_worm_crouch+3A   o
                dc.w frame_naked_worm_crouch_1
anim_naked_worm_crouch_recover_partial:     dc.w frame_naked_worm_crouch_0           ; DATA XREF: anim_naked_worm_crouch+1E   o
                dc.w frame_naked_worm_crouch_0
anim_naked_worm_crouch_end:                            ; DATA XREF: anim_naked_worm_crouch+10   o
                fa_jim_default_anim
                dc.w frame_jim_run_0
                fa_set_b is_jim_blocked_by_enemy, $0
                fa_jim_default_anim
