anim_shell_casing:dc.w frame_shell_casing_0          ; DATA XREF: ROM:object_shell_casing   o
                fa_rand_goto 94, anim_shell_casing_spin_loop_1
                fa_rand_goto 94, anim_shell_casing_spin_loop_2
                fa_rand_goto 94, anim_shell_casing_spin_loop_3
                fa_rand_goto 94, anim_shell_casing_spin_loop_4
anim_shell_casing_spin_loop_0:                            ; DATA XREF: anim_shell_casing_spin_loop_0+16   o
                fa_hold 2
                dc.w frame_shell_casing_0
                fa_hold 2
                dc.w frame_shell_casing_1
                fa_hold 2
                dc.w frame_shell_casing_2
                fa_hold 2
                dc.w frame_shell_casing_3
                fa_hold 2
                dc.w frame_shell_casing_4
                fa_goto anim_shell_casing_spin_loop_0
anim_shell_casing_spin_loop_1:     dc.w frame_shell_casing_1            ; DATA XREF: anim_shell_casing+4   o
                                        ; anim_shell_casing_spin_loop_1+C   o
                dc.w frame_shell_casing_2
                dc.w frame_shell_casing_3
                dc.w frame_shell_casing_4
                dc.w frame_shell_casing_0
                fa_goto anim_shell_casing_spin_loop_1
anim_shell_casing_spin_loop_2:     dc.w frame_shell_casing_0            ; DATA XREF: anim_shell_casing+A   o
                                        ; anim_shell_casing_spin_loop_2+12   o
                dc.w frame_shell_casing_0
                dc.w frame_shell_casing_1
                dc.w frame_shell_casing_2
                dc.w frame_shell_casing_2
                dc.w frame_shell_casing_3
                dc.w frame_shell_casing_4
                dc.w frame_shell_casing_4
                fa_goto anim_shell_casing_spin_loop_2
anim_shell_casing_spin_loop_3:     dc.w frame_shell_casing_0            ; DATA XREF: anim_shell_casing+10   o
                                        ; anim_shell_casing_spin_loop_3+16   o
                dc.w frame_shell_casing_0
                dc.w frame_shell_casing_1
                dc.w frame_shell_casing_1
                dc.w frame_shell_casing_2
                dc.w frame_shell_casing_2
                dc.w frame_shell_casing_3
                dc.w frame_shell_casing_3
                dc.w frame_shell_casing_4
                dc.w frame_shell_casing_4
                fa_goto anim_shell_casing_spin_loop_3
anim_shell_casing_spin_loop_4:                            ; DATA XREF: anim_shell_casing+16   o
                fa_hold 2
                                        ; anim_shell_casing_spin_loop_4+16   o
                dc.w frame_shell_casing_0
                dc.w frame_shell_casing_1
                dc.w frame_shell_casing_1
                fa_hold 2
                dc.w frame_shell_casing_2
                dc.w frame_shell_casing_3
                dc.w frame_shell_casing_3
                fa_hold 2
                dc.w frame_shell_casing_4
                fa_goto anim_shell_casing_spin_loop_4
