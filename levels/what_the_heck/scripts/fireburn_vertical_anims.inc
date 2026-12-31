anim_fireburn_3:dc.w frame_fireburn_4_0            ; DATA XREF: ROM:001B2C92   o
                                        ; ROM:object_vertical_fire   o
                fa_gosub anim_vertical_fire_choose_flip
                fa_gosub anim_vertical_fire_choose_flip
                fa_call obj_hide_sprite
                fa_set_obj_b $0, $86
                fa_hold 49
                dc.w frame_fireburn_4_0
anim_vertical_fire_wait:     dc.w frame_fireburn_4_0            ; DATA XREF: ROM:001B2C80   o
                fa_rand_goto 234, anim_vertical_fire_wait
                fa_call obj_show_sprite
                fa_set_obj_b $0, $6E
                fa_goto anim_fireburn_3
anim_vertical_fire_choose_flip:     dc.w frame_fireburn_4_0            ; DATA XREF: ROM:001B2C62   o
                                        ; ROM:001B2C68   o
                fa_rand_goto 154, anim_vertical_fire_rise
                fa_flip_x
anim_vertical_fire_rise:     dc.w frame_fireburn_4_1            ; DATA XREF: ROM:001B2C9A   o
                dc.w frame_fireburn_4_2
                dc.w frame_fireburn_4_3
                dc.w frame_fireburn_4_4
                dc.w frame_fireburn_4_5
                dc.w frame_fireburn_4_6
                dc.w frame_fireburn_4_6
                dc.w frame_fireburn_4_7
                dc.w frame_fireburn_4_8
                dc.w frame_fireburn_4_8
                dc.w frame_fireburn_4_9
                dc.w frame_fireburn_4_9
                dc.w frame_fireburn_4_10
                dc.w frame_fireburn_4_10
                dc.w frame_fireburn_4_11
                dc.w frame_fireburn_4_11
                dc.w frame_fireburn_4_12
                dc.w frame_fireburn_4_12
                dc.w frame_fireburn_4_13
                dc.w frame_fireburn_4_13
                fa_rand_goto 204, anim_vertical_fire_second_half
                fa_spawn 0, object_vertical_fire, 0, -32, anim_vertical_fire_child, 0
anim_vertical_fire_second_half:     dc.w frame_fireburn_4_14            ; DATA XREF: ROM:001B2CCA   o
                dc.w frame_fireburn_4_14
                dc.w frame_fireburn_4_15
                dc.w frame_fireburn_4_15
                dc.w frame_fireburn_4_16
                dc.w frame_fireburn_4_16
                dc.w frame_fireburn_4_17
                dc.w frame_fireburn_4_17
                dc.w frame_fireburn_4_17
                dc.w frame_fireburn_4_18
                dc.w frame_fireburn_4_18
                dc.w frame_fireburn_4_19
                dc.w frame_fireburn_4_19
                dc.w frame_fireburn_4_19
                fa_rand_goto 204, anim_vertical_fire_end
                dc.w frame_fireburn_4_0
                dc.w frame_fireburn_4_3
                dc.w frame_fireburn_4_7
                dc.w frame_fireburn_4_9
                dc.w frame_fireburn_4_11
                dc.w frame_fireburn_4_12
                dc.w frame_fireburn_4_13
                fa_spawn 0, object_vertical_fire, 0, -32, anim_vertical_fire_child, 0
                dc.w frame_fireburn_4_14
                dc.w frame_fireburn_4_15
                dc.w frame_fireburn_4_15
                dc.w frame_fireburn_4_16
                dc.w frame_fireburn_4_17
                dc.w frame_fireburn_4_17
anim_vertical_fire_end:                            ; DATA XREF: ROM:001B2CFC   o
                fa_return
anim_vertical_fire_child:     dc.w frame_fireburn_4_0            ; DATA XREF: ROM:001B2CD6   o
                                        ; ROM:001B2D16   o
                fa_rand_goto 154, anim_vertical_fire_child_frames
                fa_flip_x
anim_vertical_fire_child_frames:     dc.w frame_fireburn_4_1            ; DATA XREF: ROM:001B2D30   o
                dc.w frame_fireburn_4_2
                dc.w frame_fireburn_4_3
                dc.w frame_fireburn_4_4
                dc.w frame_fireburn_4_5
                dc.w frame_fireburn_4_6
                dc.w frame_fireburn_4_7
                dc.w frame_fireburn_4_8
                dc.w frame_fireburn_4_9
                dc.w frame_fireburn_4_10
                dc.w frame_fireburn_4_11
                dc.w frame_fireburn_4_12
                dc.w frame_fireburn_4_13
                dc.w frame_fireburn_4_14
                dc.w frame_fireburn_4_15
                dc.w frame_fireburn_4_16
                dc.w frame_fireburn_4_17
                dc.w frame_fireburn_4_18
                dc.w frame_fireburn_4_19
                dc.w frame_fireburn_4_19
                fa_delete
