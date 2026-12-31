anim_princess:     dc.w frame_princess_0           ; DATA XREF: ROM:object_princess   o
anim_princess_wait_loop:                            ; DATA XREF: ROM:001B5B14   o
                fa_sound $5B
                fa_loop 3
                fa_hold 8
                dc.w frame_princess_0
                dc.w frame_princess_1
                dc.w frame_princess_1
                dc.w frame_princess_2
                dc.w frame_princess_2
                fa_hold 9
                dc.w frame_princess_3
                dc.w frame_princess_2
                dc.w frame_princess_2
                dc.w frame_princess_1
                dc.w frame_princess_1
                dc.w frame_princess_0
                dc.w frame_princess_0
                fa_if_b FM_GT, ure_the_best_state, $1, anim_princess_cheer
                fa_next
                fa_goto anim_princess_wait_loop
anim_princess_cheer: dc.w frame_princess_4           ; DATA XREF: ROM:001B5B0C   o
                dc.w frame_princess_4
                dc.w frame_princess_5
                dc.w frame_princess_5
                fa_hold 7
                dc.w frame_princess_6
                fa_gosub anim_princess_cheer_cycle
                fa_gosub anim_princess_cheer_cycle
                fa_gosub anim_princess_cheer_cycle
                fa_set_b ure_the_best_state, $3
                fa_hold 59
                dc.w frame_princess_6
anim_princess_final_pose: dc.w frame_princess_6           ; DATA XREF: ROM:001B5B44   o
                fa_goto anim_princess_final_pose
anim_princess_cheer_cycle: dc.w frame_princess_6           ; DATA XREF: ROM:001B5B26   o
                                        ; ROM:001B5B2C   o ...
                dc.w frame_princess_6
                dc.w frame_princess_6
                dc.w frame_princess_7
                dc.w frame_princess_7
                dc.w frame_princess_8
                dc.w frame_princess_8
                dc.w frame_princess_8
                dc.w frame_princess_7
                dc.w frame_princess_7
                dc.w frame_princess_7
                fa_sound $76
                dc.w frame_princess_8
                dc.w frame_princess_8
                dc.w frame_princess_7
                dc.w frame_princess_7
                fa_return
anim_princess_cow_impact:     dc.w frame_princess_cow_impact_0           ; DATA XREF: ending_cow_fall+10   o
                fa_spawn 2, object_crown, -10, -10, 0, 0
                dc.w frame_princess_cow_impact_1
                dc.w frame_princess_cow_impact_1
                fa_hold 4
                dc.w frame_princess_cow_impact_2
anim_princess_cow_impact_loop:     dc.w frame_princess_cow_impact_3           ; DATA XREF: anim_princess_cow_impact_loop+E   o
                                        ; anim_princess_cow_impact_loop+1C   o
                dc.w frame_princess_cow_impact_4
                dc.w frame_princess_cow_impact_4
                dc.w frame_princess_cow_impact_3
                fa_hold 14
                dc.w frame_princess_cow_impact_2
                fa_rand_goto 104, anim_princess_cow_impact_loop
                fa_hold 89
                dc.w frame_princess_cow_impact_2
                fa_hold 44
                dc.w frame_princess_cow_impact_2
                fa_goto anim_princess_cow_impact_loop
