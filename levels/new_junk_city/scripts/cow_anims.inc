anim_cow:       dc.w frame_cow_0            ; DATA XREF: anim_cow_moo+E   o
                                        ; ROM:object_cow   o
                fa_hold 19
                dc.w frame_cow_0
                dc.w frame_cow_1
                dc.w frame_cow_1
                fa_loop 5
                fa_hold 4
                dc.w frame_cow_2
anim_cow_hold_frame_2:     dc.w frame_cow_2            ; DATA XREF: anim_cow_hold_frame_2+4   o
                fa_rand_goto 204, anim_cow_hold_frame_2
                dc.w frame_cow_3
                fa_hold 4
                dc.w frame_cow_4
anim_cow_hold_frame_4:     dc.w frame_cow_4            ; DATA XREF: anim_cow_hold_frame_4+4   o
                fa_rand_goto 204, anim_cow_hold_frame_4
                dc.w frame_cow_3
                fa_next
                dc.w frame_cow_1
                dc.w frame_cow_1
                dc.w frame_cow_0
                dc.w frame_cow_0
                dc.w frame_cow_0
                dc.w frame_cow_0
                fa_rand_goto 154, anim_cow_alt_sound
                fa_sound $19
                fa_goto anim_cow_moo
anim_cow_alt_sound:                            ; DATA XREF: anim_cow_hold_frame_4+1A   o
                fa_sound $68
anim_cow_moo:                            ; DATA XREF: anim_cow_hold_frame_4+22   o
                fa_hold 13
                dc.w frame_cow_5
                fa_hold 35
                dc.w frame_cow_6
                dc.w frame_cow_0
                dc.w frame_cow_0
                fa_goto anim_cow
anim_cow_launch:     dc.w frame_cow_wide_eyed_0            ; DATA XREF: cow_launch+12   o
                fa_end
anim_cow_mini:  dc.w frame_cow_mini_0            ; DATA XREF: ROM:001B38A0   o
                                        ; ROM:object_minicow   o
                fa_goto anim_cow_mini
