anim_green_goose:     dc.w frame_green_goose_death_0           ; DATA XREF: ROM:001B1EBA   o
                                        ; ROM:001B1F02   o ...
                dc.w frame_green_goose_death_0
                fa_rand_goto 214, anim_green_goose
                fa_hold 9
                dc.w frame_green_goose_death_0
                fa_sound $42
                dc.w frame_green_goose_death_0
                fa_face_jim
                fa_if_obj_bit_clr $9, 7, anim_green_goose_launch_right
                fa_sub_obj_w $18, $300
                fa_goto anim_green_goose_launch_up
anim_green_goose_launch_right:                            ; DATA XREF: ROM:001B1ECC   o
                fa_add_obj_w $18, $300
anim_green_goose_launch_up:                            ; DATA XREF: ROM:001B1ED8   o
                fa_sub_obj_w $1A, $100
                fa_chase_jim 2, -16, 0
                dc.w frame_green_goose_0
                dc.w frame_green_goose_0
                dc.w frame_green_goose_1
                dc.w frame_green_goose_1
                dc.w frame_green_goose_2
                dc.w frame_green_goose_2
                fa_hold 9
                dc.w frame_green_goose_3
                dc.w frame_green_goose_0
                dc.w frame_green_goose_0
                fa_goto anim_green_goose
