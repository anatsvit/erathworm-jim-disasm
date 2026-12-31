anim_cow_end_screen:     dc.w frame_cow_0            ; DATA XREF: anim_cow_end_screen+8   o
                                        ; ROM:object_cow_end_screen   o
                fa_if_b FM_LE, ure_the_best_state, $6, anim_cow_end_screen
anim_cow_end_screen_idle_loop:                            ; DATA XREF: anim_cow_end_screen_wait+1E   o
                fa_loop 89
                dc.w frame_cow_0
                dc.w frame_cow_0
                dc.w frame_cow_0
                fa_if_b FM_GT, ure_the_best_state, $8, anim_cow_end_screen_wide_eyed
                fa_next
anim_cow_end_screen_wait:     dc.w frame_cow_0            ; DATA XREF: anim_cow_end_screen_wait+E   o
                fa_if_b FM_GT, ure_the_best_state, $8, anim_cow_end_screen_wide_eyed
                fa_rand_goto 244, anim_cow_end_screen_wait
                fa_sound $19
                fa_hold 13
                dc.w frame_cow_5
                fa_hold 35
                dc.w frame_cow_6
                fa_goto anim_cow_end_screen_idle_loop
anim_cow_end_screen_wide_eyed:     dc.w frame_cow_wide_eyed_0            ; DATA XREF: anim_cow_end_screen_idle_loop+E   o
                                        ; anim_cow_end_screen_wait+8   o
                fa_end
