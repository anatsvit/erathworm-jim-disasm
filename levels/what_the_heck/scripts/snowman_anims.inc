anim_snowman_hat:dc.w frame_snowman_hat_0          ; DATA XREF: ROM:001B57D4   o
                                        ; ROM:object_snowman_hat   o
                dc.w frame_snowman_hat_0
                dc.w frame_snowman_hat_1
                dc.w frame_snowman_hat_1
                dc.w frame_snowman_hat_2
                dc.w frame_snowman_hat_2
                fa_flip_x
                fa_flip_y
                fa_goto anim_snowman_hat
anim_boss_snowman:dc.w frame_boss_snowman_0         ; DATA XREF: ROM:object_snowman_boss   o
anim_snowman_hide:                            ; DATA XREF: ROM:001B5902   o
                fa_call obj_hide_sprite
                                        ; ROM:001B5928   o
                fa_set_obj_b $0, $86
                fa_hold 11
                dc.w frame_boss_snowman_0
anim_snowman_wait_hidden:     dc.w frame_boss_snowman_0           ; DATA XREF: ROM:001B57EE   o
                fa_rand_goto 234, anim_snowman_wait_hidden
                fa_call obj_show_sprite
                fa_face_jim
                fa_sound $33
                dc.w frame_boss_snowman_0
                dc.w frame_boss_snowman_0
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_2
                dc.w frame_boss_snowman_2
                fa_sound $33
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_0
                dc.w frame_boss_snowman_0
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_3
                fa_sound $33
                dc.w frame_boss_snowman_4
                dc.w frame_boss_snowman_5
                dc.w frame_boss_snowman_6
                fa_sound $33
                dc.w frame_boss_snowman_7
                dc.w frame_boss_snowman_8
                dc.w frame_boss_snowman_9
                fa_sound $33
                fa_set_obj_b $0, $2D
                fa_if_obj_b FM_LE, $1, $32, anim_snowman_attack
                dc.w frame_boss_snowman_10
                fa_gosub anim_snowman_pose_32_repeat
                fa_face_jim
                dc.w frame_boss_snowman_11
                dc.w frame_boss_snowman_11
                dc.w frame_boss_snowman_12
anim_snowman_attack:     dc.w frame_boss_snowman_13           ; DATA XREF: ROM:001B5836   o
                dc.w frame_boss_snowman_13
                dc.w frame_boss_snowman_14
                dc.w frame_boss_snowman_14
                dc.w frame_boss_snowman_15
                dc.w frame_boss_snowman_15
                dc.w frame_boss_snowman_15
                dc.w frame_boss_snowman_16
                dc.w frame_boss_snowman_16
                dc.w frame_boss_snowman_17
                dc.w frame_boss_snowman_17
                dc.w frame_boss_snowman_18
                dc.w frame_boss_snowman_18
                dc.w frame_boss_snowman_19
                dc.w frame_boss_snowman_19
                dc.w frame_boss_snowman_20
                fa_sound $36
                fa_spawn 0, object_snowman_bullet, 38, -6, 0, 0
                dc.w frame_boss_snowman_21
                dc.w frame_boss_snowman_22
                dc.w frame_boss_snowman_23
                fa_if_obj_b FM_GT, $1, $64, anim_snowman_check_extra_shot
                fa_spawn 0, object_snowman_bullet, 38, -18, 0, 0
anim_snowman_check_extra_shot:     dc.w frame_boss_snowman_24           ; DATA XREF: ROM:001B5888   o
                dc.w frame_boss_snowman_25
                dc.w frame_boss_snowman_26
                fa_if_obj_b FM_GT, $1, $32, anim_snowman_after_extra_shot
                fa_spawn 0, object_snowman_bullet, 38, 0, 0, 0
anim_snowman_after_extra_shot:     dc.w frame_boss_snowman_27           ; DATA XREF: ROM:001B58A8   o
                dc.w frame_boss_snowman_27
                dc.w frame_boss_snowman_28
                dc.w frame_boss_snowman_28
                dc.w frame_boss_snowman_29
                dc.w frame_boss_snowman_29
                dc.w frame_boss_snowman_30
                dc.w frame_boss_snowman_30
                dc.w frame_boss_snowman_31
                dc.w frame_boss_snowman_31
                fa_if_obj_b FM_LE, $1, $64, anim_snowman_retreat
                fa_gosub anim_snowman_pose_32_repeat
                dc.w frame_boss_snowman_9
                dc.w frame_boss_snowman_9
                fa_sound $43
                dc.w frame_boss_snowman_8
                dc.w frame_boss_snowman_7
anim_snowman_retreat:     dc.w frame_boss_snowman_6           ; DATA XREF: ROM:001B58D6   o
                dc.w frame_boss_snowman_5
                fa_sound $43
                dc.w frame_boss_snowman_4
                dc.w frame_boss_snowman_3
                dc.w frame_boss_snowman_2
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_0
                fa_call snowman_boss_randomize_x
                fa_goto anim_snowman_hide
anim_snowman_hit:     dc.w frame_boss_snowman_9           ; DATA XREF: fire_to_snowman_boss+C   o
                                        ; whip_to_snowman_boss+4   o
                dc.w frame_boss_snowman_9
                fa_sound $43
                dc.w frame_boss_snowman_8
                dc.w frame_boss_snowman_7
                dc.w frame_boss_snowman_6
                dc.w frame_boss_snowman_5
                fa_sound $43
                dc.w frame_boss_snowman_4
                dc.w frame_boss_snowman_3
                dc.w frame_boss_snowman_2
                dc.w frame_boss_snowman_1
                dc.w frame_boss_snowman_0
                fa_call snowman_boss_randomize_x
                fa_goto anim_snowman_hide
anim_snowman_pose_32_repeat:                            ; DATA XREF: ROM:001B583E   o
                fa_loop 1
                                        ; ROM:001B58DC   o
                dc.w frame_boss_snowman_32
                dc.w frame_boss_snowman_32
                dc.w frame_boss_snowman_33
                dc.w frame_boss_snowman_33
                dc.w frame_boss_snowman_34
                dc.w frame_boss_snowman_34
                dc.w frame_boss_snowman_35
                dc.w frame_boss_snowman_35
                dc.w frame_boss_snowman_36
                dc.w frame_boss_snowman_36
                fa_next
                fa_return
anim_snowman_bullet:dc.w frame_snowman_bullet_0       ; DATA XREF: ROM:object_snowman_bullet   o
                                        ; ROM:object_evilcat_projectile   o
                fa_sound $4B
anim_snowman_bullet_loop:     dc.w frame_snowman_bullet_1           ; DATA XREF: ROM:001B5964   o
                dc.w frame_snowman_bullet_1
                dc.w frame_snowman_bullet_2
                dc.w frame_snowman_bullet_2
                dc.w frame_snowman_bullet_3
                dc.w frame_snowman_bullet_3
                dc.w frame_snowman_bullet_4
                dc.w frame_snowman_bullet_4
                dc.w frame_snowman_bullet_5
                dc.w frame_snowman_bullet_5
                dc.w frame_snowman_bullet_6
                dc.w frame_snowman_bullet_6
                fa_goto anim_snowman_bullet_loop
anim_snowman_burp:dc.w frame_snowman_burp_0         ; DATA XREF: ROM:object_snowman_burp   o
                dc.w frame_snowman_burp_1
                dc.w frame_snowman_burp_2
                dc.w frame_snowman_burp_2
                dc.w frame_snowman_burp_3
                dc.w frame_snowman_burp_3
                dc.w frame_snowman_burp_4
                dc.w frame_snowman_burp_4
                dc.w frame_snowman_burp_5
                dc.w frame_snowman_burp_5
                dc.w frame_snowman_burp_5
                dc.w frame_snowman_burp_5
                fa_delete
anim_snowman_parts:dc.w frame_snowman_parts_0        ; DATA XREF: ROM:object_snowman_debris   o
                fa_rand_goto 94, anim_snowman_debris_1
                dc.w frame_snowman_parts_0
anim_snowman_debris_1:     dc.w frame_snowman_parts_1           ; DATA XREF: ROM:001B5986   o
                fa_rand_goto 94, anim_snowman_debris_2
                dc.w frame_snowman_parts_1
anim_snowman_debris_2:     dc.w frame_snowman_parts_2           ; DATA XREF: ROM:001B5990   o
                fa_rand_goto 94, anim_snowman_debris_3
                dc.w frame_snowman_parts_2
                dc.w frame_snowman_parts_2
anim_snowman_debris_3:     dc.w frame_snowman_parts_3           ; DATA XREF: ROM:001B599A   o
                fa_rand_goto 94, anim_snowman_debris_4
                dc.w frame_snowman_parts_3
                dc.w frame_snowman_parts_3
anim_snowman_debris_4:     dc.w frame_snowman_parts_4           ; DATA XREF: ROM:001B59A6   o
                fa_rand_goto 94, anim_snowman_debris_5
                dc.w frame_snowman_parts_4
                dc.w frame_snowman_parts_4
anim_snowman_debris_5:     dc.w frame_snowman_parts_5           ; DATA XREF: ROM:001B59B2   o
                fa_rand_goto 94, anim_snowman_debris_delete
                dc.w frame_snowman_parts_5
                dc.w frame_snowman_parts_5
anim_snowman_debris_delete:     dc.w frame_snowman_parts_5           ; DATA XREF: ROM:001B59BE   o
                fa_delete
