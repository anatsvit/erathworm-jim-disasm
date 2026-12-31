anim_spring_platform_compress:     dc.w frame_spring_platform_0           ; DATA XREF: collision_with_spring_platform   o
                fa_sound $45
                fa_set_obj_l $48, 0
                fa_set_obj_b $47, $2B
                dc.w frame_spring_platform_1
                fa_set_obj_b $47, $21
                dc.w frame_spring_platform_2
                fa_set_obj_b $47, $1B
                dc.w frame_spring_platform_3
                fa_set_obj_b $47, $17
                dc.w frame_spring_platform_4
anim_spring_platform_wait_before_descent:
                fa_set_obj_b $47, $13
                                        ; DATA XREF: ROM:001B0588   o
                dc.w frame_spring_platform_5
                fa_set_obj_b $47, $10
                fa_if_obj_b FM_NE, $0, $58, anim_spring_platform_compressed_wait
                fa_if_obj_l FM_NE, $A, 0, anim_spring_platform_wait_before_descent
                fa_set_obj_l $A, diamond_move_down
anim_spring_platform_compressed_wait:     dc.w frame_spring_platform_6           ; DATA XREF: ROM:001B057C   o
                                        ; ROM:001B059C   o ...
                fa_if_obj_b FM_NE, $54, $0, anim_spring_platform_compressed_wait
                fa_if_obj_b FM_NE, $0, $58, anim_spring_platform_rebound
                fa_if_obj_l FM_NE, $A, 0, anim_spring_platform_compressed_wait
                fa_set_obj_l $A, diamond_move_up
                fa_set_obj_w $48, $200
                fa_set_obj_w $4A, $F000
anim_spring_platform_rebound:     dc.w frame_spring_platform_6           ; DATA XREF: ROM:001B05A6   o
                fa_sound $2B
                dc.w frame_spring_platform_6
                dc.w frame_spring_platform_6
                fa_set_obj_w $48, $200
                fa_set_obj_w $4A, $F000
                fa_set_obj_b $47, $13
                dc.w frame_spring_platform_5
                fa_set_obj_b $47, $17
                dc.w frame_spring_platform_4
                fa_set_obj_b $47, $1B
                dc.w frame_spring_platform_3
                fa_set_obj_b $47, $21
                dc.w frame_spring_platform_2
                fa_set_obj_b $47, $2B
                dc.w frame_spring_platform_1
                fa_set_obj_b $47, $4A
anim_spring_platform:dc.w frame_spring_platform_0      ; DATA XREF: ROM:object_spring_platform   o
                fa_set_obj_l $48, 0
                fa_set_obj_b $47, $4A
                dc.w frame_spring_platform_0
                fa_end
