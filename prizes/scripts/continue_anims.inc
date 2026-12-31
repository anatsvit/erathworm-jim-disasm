anim_continue_active:     dc.w frame_continue_0           ; DATA XREF: ROM:001B02F6   o
                                        ; spawn_continue_actived+10   o ...
                fa_hold 5
                dc.w frame_continue_0
anim_continue_active_wait:     dc.w frame_continue_0           ; DATA XREF: ROM:001B02C4   o
                fa_rand_goto 224, anim_continue_active_wait
                dc.w frame_continue_1
                dc.w frame_continue_1
                fa_hold 2
                dc.w frame_continue_2
                dc.w frame_continue_1
                dc.w frame_continue_1
                dc.w frame_continue_0
                dc.w frame_continue_0
                dc.w frame_continue_3
                dc.w frame_continue_3
                dc.w frame_continue_4
                dc.w frame_continue_4
                dc.w frame_continue_5
                dc.w frame_continue_5
                fa_hold 11
                dc.w frame_continue_6
                dc.w frame_continue_5
                dc.w frame_continue_5
                dc.w frame_continue_4
                dc.w frame_continue_4
                fa_hold 2
                dc.w frame_continue_3
                fa_goto anim_continue_active
anim_continue:  dc.w frame_continue_0           ; DATA XREF: ROM:001B0316   o
                                        ; ROM:object_continue   o
                fa_hold 5
                dc.w frame_continue_0
anim_continue_wait:     dc.w frame_continue_0           ; DATA XREF: ROM:001B0304   o
                fa_rand_goto 224, anim_continue_wait
                dc.w frame_continue_1
                dc.w frame_continue_1
                fa_hold 2
                dc.w frame_continue_2
                dc.w frame_continue_1
                dc.w frame_continue_1
                fa_goto anim_continue
