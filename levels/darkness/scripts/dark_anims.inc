anim_dark_monster:     dc.w frame_dark_monster_0           ; DATA XREF: ROM:001B2B82   o
                                        ; ROM:object_dark_monster   o
                fa_call obj_hide_sprite
                fa_if_b FM_EQ, dark_monster_triggered, $0, anim_dark_monster
                fa_face_jim
                fa_call obj_show_sprite
                dc.w frame_dark_monster_0
                dc.w frame_dark_monster_1
                dc.w frame_dark_monster_1
anim_dark_monster_wait_loop:                            ; DATA XREF: ROM:001B2B9A   o
                fa_hold 14
                dc.w frame_dark_monster_2
                fa_rand_goto 154, anim_dark_monster_wait_loop
                dc.w frame_dark_monster_2
                dc.w frame_dark_monster_2
                dc.w frame_dark_monster_1
                dc.w frame_dark_monster_1
                dc.w frame_dark_monster_0
                dc.w frame_dark_monster_0
                fa_call obj_hide_sprite
                dc.w frame_dark_monster_0
                fa_face_jim
                dc.w frame_dark_monster_0
                fa_call obj_show_sprite
                dc.w frame_dark_monster_0
                dc.w frame_dark_monster_1
                dc.w frame_dark_monster_2
                fa_set_obj_l $A, dark_monster_move_script
anim_dark_monster_move_loop: dc.w frame_dark_monster_3           ; DATA XREF: ROM:001B2C0A   o
                dc.w frame_dark_monster_3
                dc.w frame_dark_monster_4
                dc.w frame_dark_monster_4
                dc.w frame_dark_monster_5
                dc.w frame_dark_monster_5
                dc.w frame_dark_monster_6
                dc.w frame_dark_monster_6
                dc.w frame_dark_monster_7
                dc.w frame_dark_monster_7
                dc.w frame_dark_monster_8
                dc.w frame_dark_monster_8
                dc.w frame_dark_monster_9
                dc.w frame_dark_monster_9
                dc.w frame_dark_monster_10
                dc.w frame_dark_monster_10
                dc.w frame_dark_monster_11
                dc.w frame_dark_monster_11
                dc.w frame_dark_monster_12
                dc.w frame_dark_monster_12
                dc.w frame_dark_monster_13
                dc.w frame_dark_monster_13
                dc.w frame_dark_monster_14
                dc.w frame_dark_monster_14
                dc.w frame_dark_monster_15
                dc.w frame_dark_monster_15
                dc.w frame_dark_monster_16
                dc.w frame_dark_monster_16
                dc.w frame_dark_monster_17
                dc.w frame_dark_monster_17
                fa_sound $34
                fa_goto anim_dark_monster_move_loop
anim_dark_enemy_2:     dc.w frame_dark_enemy_2_0           ; DATA XREF: ROM:object_dark_enemy_2   o
                fa_face_jim
anim_dark_enemy_2_loop: dc.w frame_dark_enemy_2_0           ; DATA XREF: ROM:001B2C38   o
                                        ; update_dark_enemy_2_facing+18   o ...
                dc.w frame_dark_enemy_2_0
                dc.w frame_dark_enemy_2_1
                dc.w frame_dark_enemy_2_1
                dc.w frame_dark_enemy_2_2
                dc.w frame_dark_enemy_2_2
                dc.w frame_dark_enemy_2_3
                dc.w frame_dark_enemy_2_3
                dc.w frame_dark_enemy_2_4
                dc.w frame_dark_enemy_2_4
                dc.w frame_dark_enemy_2_5
                dc.w frame_dark_enemy_2_5
                dc.w frame_dark_enemy_2_6
                dc.w frame_dark_enemy_2_6
                fa_set_obj_b $0, $1B
                fa_face_jim
                fa_goto anim_dark_enemy_2_loop
anim_dark_enemy:     dc.w frame_dark_enemy_2_0           ; DATA XREF: ROM:001B2C40   o
                                        ; ROM:001B2C5A   o ...
                fa_rand_goto 244, anim_dark_enemy
                fa_hold 19
                dc.w frame_dark_enemy_2_0
                dc.w frame_dark_enemy_0
                dc.w frame_dark_enemy_0
                dc.w frame_dark_enemy_1
                fa_face_jim
                dc.w frame_dark_enemy_1
                fa_set_obj_b $0, $1B
                fa_goto anim_dark_enemy
