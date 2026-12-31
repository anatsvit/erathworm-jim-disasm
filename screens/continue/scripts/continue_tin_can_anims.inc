anim_continue_tin_can_drop:     dc.w frame_continue_tin_can_drop_0            ; DATA XREF: award_continue_and_show_screen+A8   o
                fa_call obj_hide_sprite
                fa_hold 19
                dc.w frame_continue_tin_can_drop_0
                fa_call obj_show_sprite
                dc.w frame_continue_tin_can_drop_0
                dc.w frame_continue_tin_can_drop_0
                dc.w frame_continue_tin_can_drop_1
                dc.w frame_continue_tin_can_drop_1
                dc.w frame_continue_tin_can_drop_2
                dc.w frame_continue_tin_can_drop_2
anim_continue_tin_can_land:
                fa_sound $3B
                dc.w frame_continue_tin_can_drop_3
                dc.w frame_continue_tin_can_drop_3
                dc.w frame_continue_tin_can_drop_4
                dc.w frame_continue_tin_can_drop_4
                dc.w frame_continue_tin_can_drop_5
                dc.w frame_continue_tin_can_drop_5
                dc.w frame_continue_tin_can_drop_6
                dc.w frame_continue_tin_can_drop_6
                dc.w frame_continue_tin_can_drop_7
                dc.w frame_continue_tin_can_drop_7
                dc.w frame_continue_tin_can_drop_8
                dc.w frame_continue_tin_can_drop_8
                dc.w frame_continue_tin_can_drop_9
                dc.w frame_continue_tin_can_drop_9
                dc.w frame_continue_tin_can_drop_10
                dc.w frame_continue_tin_can_drop_10
                dc.w frame_continue_tin_can_0
                fa_end
anim_continue_tin_can:     dc.w frame_continue_tin_can_0            ; DATA XREF: ROM:object_continue_tin_can   o
                fa_end
anim_continue_tin_can_open:     dc.w frame_continue_tin_can_open_0            ; DATA XREF: show_continue_screen:use_continue   o
                dc.w frame_continue_tin_can_open_0
                dc.w frame_continue_tin_can_open_1
                dc.w frame_continue_tin_can_open_1
                dc.w frame_continue_tin_can_open_2
                dc.w frame_continue_tin_can_open_2
                dc.w frame_continue_tin_can_open_3
                dc.w frame_continue_tin_can_open_3
                dc.w frame_continue_tin_can_open_4
                dc.w frame_continue_tin_can_open_4
                dc.w frame_continue_tin_can_open_5
                dc.w frame_continue_tin_can_open_5
                dc.w frame_continue_tin_can_open_6
                dc.w frame_continue_tin_can_open_7
                dc.w frame_continue_tin_can_open_7
                dc.w frame_continue_tin_can_open_8
                dc.w frame_continue_tin_can_open_8
anim_continue_tin_can_pop:
                fa_sound $2B
                dc.w frame_continue_tin_can_open_9
                dc.w frame_continue_tin_can_open_10
                dc.w frame_continue_tin_can_open_10
                dc.w frame_continue_tin_can_open_11
                dc.w frame_continue_tin_can_open_11
                dc.w frame_continue_tin_can_open_12
                dc.w frame_continue_tin_can_open_12
                dc.w frame_continue_tin_can_open_13
                dc.w frame_continue_tin_can_open_13
                dc.w frame_continue_tin_can_open_14
                dc.w frame_continue_tin_can_open_14
                dc.w frame_continue_tin_can_open_15
                dc.w frame_continue_tin_can_open_15
                dc.w frame_continue_tin_can_open_16
                dc.w frame_continue_tin_can_open_16
anim_continue_tin_can_open_loop:                            ; DATA XREF: anim_continue_tin_can_open_loop+16   o
                fa_hold 2
                dc.w frame_continue_tin_can_open_loop_0
                fa_hold 2
                dc.w frame_continue_tin_can_open_loop_1
                fa_hold 2
                dc.w frame_continue_tin_can_open_loop_2
                fa_hold 2
                dc.w frame_continue_tin_can_open_loop_3
                fa_hold 2
                dc.w frame_continue_tin_can_open_loop_4
                fa_goto anim_continue_tin_can_open_loop
