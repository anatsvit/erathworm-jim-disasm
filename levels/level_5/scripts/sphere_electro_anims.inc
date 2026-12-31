anim_sphere_electro_trigger:dc.w frame_sphere_electro_trigger_0            ; DATA XREF: ROM:object_sphere_electro   o
                fa_end
anim_sphere_electro_cooldown:     dc.w frame_sphere_electro_trigger_0            ; DATA XREF: collision_with_sphere_electro+14   o
                fa_hold 59
                dc.w frame_sphere_electro_trigger_0
                fa_set_obj_b $0, $63
                fa_end
anim_electro_up_down:dc.w frame_electro_up_down_0       ; DATA XREF: ROM:001B46E6   o
                                        ; ROM:object_electro_up_down   o
                fa_set_obj_b $9, $0
                fa_rand_goto 154, anim_electro_up_down_reset_flip
                fa_set_obj_b $9, $FF
anim_electro_up_down_reset_flip:                            ; DATA XREF: ROM:001B4628   o
                fa_set_obj_b $35, $0
                dc.w frame_electro_up_down_0
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_3
anim_electro_up_down_ride_loop:                            ; DATA XREF: ROM:001B4658   o
                fa_loop 3
                dc.w frame_electro_up_down_4
                dc.w frame_electro_up_down_5
                dc.w frame_electro_up_down_6
                dc.w frame_electro_up_down_7
                dc.w frame_electro_up_down_8
                fa_next
                fa_if_b FM_EQ, jim_ride_obj_id, $60, anim_electro_up_down_ride_loop
                dc.w frame_electro_up_down_9
                dc.w frame_electro_up_down_10
                dc.w frame_electro_up_down_11
                dc.w frame_electro_up_down_12
                dc.w frame_electro_up_down_12
                fa_flip_y
                fa_sub_obj_w $4, $8
                fa_set_obj_b $0, $86
                dc.w frame_electro_up_down_11
                dc.w frame_electro_up_down_10
                dc.w frame_electro_up_down_9
                dc.w frame_electro_up_down_8
                dc.w frame_electro_up_down_7
                dc.w frame_electro_up_down_6
                dc.w frame_electro_up_down_5
                dc.w frame_electro_up_down_4
                dc.w frame_electro_up_down_3
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_0
                dc.w frame_electro_up_down_0
                dc.w frame_electro_up_down_0
                dc.w frame_electro_up_down_0
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_3
                fa_loop 4
                dc.w frame_electro_up_down_4
                dc.w frame_electro_up_down_5
                dc.w frame_electro_up_down_6
                dc.w frame_electro_up_down_7
                dc.w frame_electro_up_down_8
                fa_next
                dc.w frame_electro_up_down_9
                dc.w frame_electro_up_down_10
                dc.w frame_electro_up_down_11
                dc.w frame_electro_up_down_12
                fa_set_obj_b $0, $65
                dc.w frame_electro_up_down_12
                fa_flip_y
                fa_add_obj_w $4, $8
                dc.w frame_electro_up_down_11
                dc.w frame_electro_up_down_10
                dc.w frame_electro_up_down_9
                dc.w frame_electro_up_down_8
                dc.w frame_electro_up_down_7
                dc.w frame_electro_up_down_6
                dc.w frame_electro_up_down_5
                dc.w frame_electro_up_down_4
                dc.w frame_electro_up_down_3
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_2
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_1
                dc.w frame_electro_up_down_0
                dc.w frame_electro_up_down_0
                fa_goto anim_electro_up_down
