anim_box_break:     dc.w frame_box_break_0            ; DATA XREF: fire_to_chuck_boss+34   o
                dc.w frame_box_break_0
                dc.w frame_box_break_1
                dc.w frame_box_break_1
                dc.w frame_box_break_2
                dc.w frame_box_break_2
                dc.w frame_box_break_2
                fa_delete
anim_box:       dc.w frame_box_0            ; DATA XREF: anim_box_sway_2_loop+E   o
                                        ; ROM:object_magnet_box   o
                dc.w frame_box_0
                dc.w frame_box_0
anim_box_sway_1_loop:     dc.w frame_box_1            ; DATA XREF: anim_box_sway_1_loop+8   o
                dc.w frame_box_1
                dc.w frame_box_1
                fa_rand_goto 154, anim_box_sway_1_loop
                dc.w frame_box_0
                dc.w frame_box_0
                dc.w frame_box_0
anim_box_sway_2_loop:     dc.w frame_box_2            ; DATA XREF: anim_box_sway_2_loop+8   o
                dc.w frame_box_2
                dc.w frame_box_2
                fa_rand_goto 154, anim_box_sway_2_loop
                fa_goto anim_box
anim_box_land:     dc.w frame_box_4            ; DATA XREF: box_fall_script+2E   o
                dc.w frame_box_4
                dc.w frame_box_0
                fa_end
anim_box_tumble_right:     dc.w frame_box_1            ; DATA XREF: fire_to_box+7C   o
                dc.w frame_box_1
                dc.w frame_box_3
                dc.w frame_box_3
                dc.w frame_box_2
                dc.w frame_box_2
                fa_spawn 0, object_dust_2, 0, 0, anim_dust_2, 0
                dc.w frame_box_4
                dc.w frame_box_4
                dc.w frame_box_1
                dc.w frame_box_1
                dc.w frame_box_4
                fa_set_obj_b $0, $19
                dc.w frame_box_4
                dc.w frame_box_2
                dc.w frame_box_2
                dc.w frame_box_0
                fa_end
anim_box_spin_loop:     dc.w frame_box_2            ; DATA XREF: anim_box_spin_loop+12   o
                                        ; fire_to_box+62   o ...
                dc.w frame_box_2
                dc.w frame_box_3
                dc.w frame_box_3
                dc.w frame_box_1
                dc.w frame_box_1
                dc.w frame_box_0
                dc.w frame_box_0
                fa_goto anim_box_spin_loop
