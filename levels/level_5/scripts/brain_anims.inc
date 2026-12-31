anim_brain:     dc.w frame_brain_0           ; DATA XREF: ROM:001B497A   o
                                        ; ROM:object_brain   o
                fa_hold 13
                dc.w frame_brain_0
                dc.w frame_brain_1
                dc.w frame_brain_1
                dc.w frame_brain_2
                dc.w frame_brain_2
                dc.w frame_brain_2
                dc.w frame_brain_3
                dc.w frame_brain_4
                fa_move_x 24
                dc.w frame_brain_4
                dc.w frame_brain_5
                fa_move_x 16
                dc.w frame_brain_5
                dc.w frame_brain_6
                fa_move_x 16
                dc.w frame_brain_6
                dc.w frame_brain_7
                fa_move_x 16
                dc.w frame_brain_7
                dc.w frame_brain_8
                fa_move_x 16
anim_brain_wait_landing: dc.w frame_brain_8           ; DATA XREF: ROM:001B4962   o
                fa_if_obj_bit_clr $7, 4, anim_brain_wait_landing
                dc.w frame_brain_9
                fa_move_x 8
                dc.w frame_brain_10
                dc.w frame_brain_11
                dc.w frame_brain_11
                dc.w frame_brain_12
                dc.w frame_brain_12
                fa_flip_x
                fa_goto anim_brain
