anim_rock:      dc.w frame_rock_0            ; DATA XREF: object_rock+C   o
                fa_rand_goto 120, anim_rock_choose_spin
anim_rock_spin_0_loop: dc.w frame_rock_0            ; DATA XREF: ROM:001B0A8A   o
                dc.w frame_rock_0
                dc.w frame_rock_1
                dc.w frame_rock_1
                dc.w frame_rock_2
                dc.w frame_rock_2
                dc.w frame_rock_3
                dc.w frame_rock_3
                dc.w frame_rock_4
                dc.w frame_rock_4
                fa_goto anim_rock_spin_0_loop
anim_rock_choose_spin: dc.w frame_rock_5            ; DATA XREF: ROM:001B0A70   o
                fa_rand_goto 120, anim_rock_spin_10_loop
anim_rock_spin_5_loop: dc.w frame_rock_5            ; DATA XREF: ROM:001B0AAC   o
                dc.w frame_rock_5
                dc.w frame_rock_6
                dc.w frame_rock_6
                dc.w frame_rock_7
                dc.w frame_rock_7
                dc.w frame_rock_8
                dc.w frame_rock_8
                dc.w frame_rock_9
                dc.w frame_rock_9
                fa_goto anim_rock_spin_5_loop
anim_rock_spin_10_loop: dc.w frame_rock_10            ; DATA XREF: ROM:001B0A92   o
                                        ; ROM:001B0AC6   o
                dc.w frame_rock_10
                dc.w frame_rock_11
                dc.w frame_rock_11
                dc.w frame_rock_12
                dc.w frame_rock_12
                dc.w frame_rock_13
                dc.w frame_rock_13
                dc.w frame_rock_14
                dc.w frame_rock_14
                fa_goto anim_rock_spin_10_loop
