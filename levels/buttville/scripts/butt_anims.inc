anim_butt_monster_retract:     dc.w frame_butt_monster_17           ; DATA XREF: ROM:001A3350   o
                                        ; fire_to_butt_crab+38   o
                fa_set_obj_b $0, $86
                dc.w frame_butt_monster_16
                dc.w frame_butt_monster_16
                dc.w frame_butt_monster_15
                dc.w frame_butt_monster_15
                fa_loop 1
                dc.w frame_butt_monster_0
                fa_call obj_show_sprite
                fa_hold 15
                dc.w frame_butt_monster_0
                dc.w frame_butt_monster_0
                dc.w frame_butt_monster_0
                dc.w frame_butt_monster_1
                dc.w frame_butt_monster_1
                dc.w frame_butt_monster_2
                fa_call obj_hide_sprite
                dc.w frame_butt_monster_2
                fa_call obj_show_sprite
                dc.w frame_butt_monster_1
                dc.w frame_butt_monster_0
                fa_next
anim_butt_monster:dc.w frame_butt_monster_0         ; DATA XREF: ROM:object_butt_monster   o
                fa_loop 1
                dc.w frame_butt_monster_0
                fa_set_obj_b $0, $6C
                fa_call obj_show_sprite
                fa_hold 15
                dc.w frame_butt_monster_0
                dc.w frame_butt_monster_0
                dc.w frame_butt_monster_0
                dc.w frame_butt_monster_1
                dc.w frame_butt_monster_1
                dc.w frame_butt_monster_2
                fa_call obj_hide_sprite
                dc.w frame_butt_monster_2
                fa_call obj_show_sprite
                dc.w frame_butt_monster_1
                dc.w frame_butt_monster_0
                fa_next
                fa_goto anim_butt_monster_show
anim_butt_monster_wait_near_jim:                            ; DATA XREF: ROM:001B1A2E   o
                fa_set_obj_b $0, $21
                fa_set_obj_l $A, butt_monster_wait_near_jim
anim_butt_monster_pose_3:                            ; DATA XREF: ROM:001B1912   o
                fa_hold 5
                                        ; ROM:001B199E   o ...
                dc.w frame_butt_monster_3
anim_butt_monster_pose_3_loop: dc.w frame_butt_monster_3           ; DATA XREF: ROM:001B18F4   o
                fa_rand_goto 154, anim_butt_monster_pose_3_loop
                fa_rand_goto 104, anim_butt_monster_pose_3_variant
                fa_rand_goto 104, anim_butt_monster_pose_3_to_4
                fa_rand_goto 104, anim_butt_monster_pose_3_to_5
                fa_rand_goto 104, anim_butt_monster_reroll_from_3
                fa_goto anim_butt_monster_pose_3
anim_butt_monster_pose_4:                            ; DATA XREF: ROM:001B1936   o
                fa_hold 5
                                        ; ROM:001B197C   o ...
                dc.w frame_butt_monster_4
anim_butt_monster_pose_4_loop: dc.w frame_butt_monster_4           ; DATA XREF: ROM:001B191E   o
                fa_rand_goto 154, anim_butt_monster_pose_4_loop
                fa_rand_goto 120, anim_butt_monster_pose_4_to_3
                fa_rand_goto 120, anim_butt_monster_reroll_from_4
                fa_rand_goto 120, anim_butt_monster_pose_4_to_5
                fa_goto anim_butt_monster_pose_4
anim_butt_monster_pose_5:                            ; DATA XREF: ROM:001B1960   o
                fa_hold 5
                                        ; ROM:001B1986   o ...
                dc.w frame_butt_monster_5
anim_butt_monster_pose_5_loop: dc.w frame_butt_monster_5           ; DATA XREF: ROM:001B1942   o
                fa_rand_goto 154, anim_butt_monster_pose_5_loop
                fa_rand_goto 104, anim_butt_monster_pose_5_variant
                fa_rand_goto 104, anim_butt_monster_pose_5_to_4
                fa_rand_goto 104, anim_butt_monster_pose_5_to_3
                fa_rand_goto 104, anim_butt_monster_reroll_from_5
                fa_goto anim_butt_monster_pose_5
anim_butt_monster_choose_pose:                            ; DATA XREF: ROM:001B198C   o
                fa_rand_goto 120, anim_butt_monster_select_pose_5
                                        ; ROM:001B19AE   o ...
                fa_rand_goto 120, anim_butt_monster_select_pose_4
                fa_rand_goto 120, anim_butt_monster_select_pose_3
anim_butt_monster_pose_3_to_4: dc.w frame_butt_monster_6           ; DATA XREF: ROM:001B1900   o
                dc.w frame_butt_monster_6
                fa_goto anim_butt_monster_pose_4
anim_butt_monster_pose_3_to_5: dc.w frame_butt_monster_7           ; DATA XREF: ROM:001B1906   o
                dc.w frame_butt_monster_7
                fa_goto anim_butt_monster_pose_5
anim_butt_monster_reroll_from_3:                            ; DATA XREF: ROM:001B190C   o
                fa_goto anim_butt_monster_choose_pose
anim_butt_monster_pose_3_variant: dc.w frame_butt_monster_8           ; DATA XREF: ROM:001B18FA   o
                dc.w frame_butt_monster_9
                dc.w frame_butt_monster_10
                dc.w frame_butt_monster_10
                dc.w frame_butt_monster_9
                dc.w frame_butt_monster_8
                fa_goto anim_butt_monster_pose_3
anim_butt_monster_pose_4_to_3: dc.w frame_butt_monster_6           ; DATA XREF: ROM:001B1924   o
                dc.w frame_butt_monster_6
                fa_goto anim_butt_monster_pose_3
anim_butt_monster_reroll_from_4:                            ; DATA XREF: ROM:001B192A   o
                fa_goto anim_butt_monster_choose_pose
anim_butt_monster_pose_4_to_5: dc.w frame_butt_monster_11           ; DATA XREF: ROM:001B1930   o
                dc.w frame_butt_monster_11
                fa_goto anim_butt_monster_pose_5
anim_butt_monster_pose_5_to_4: dc.w frame_butt_monster_11           ; DATA XREF: ROM:001B194E   o
                dc.w frame_butt_monster_11
                fa_goto anim_butt_monster_pose_4
anim_butt_monster_pose_5_to_3: dc.w frame_butt_monster_7           ; DATA XREF: ROM:001B1954   o
                dc.w frame_butt_monster_7
                fa_goto anim_butt_monster_pose_3
anim_butt_monster_reroll_from_5:                            ; DATA XREF: ROM:001B195A   o
                fa_goto anim_butt_monster_choose_pose
anim_butt_monster_pose_5_variant: dc.w frame_butt_monster_12           ; DATA XREF: ROM:001B1948   o
                dc.w frame_butt_monster_13
                dc.w frame_butt_monster_14
                dc.w frame_butt_monster_14
                dc.w frame_butt_monster_13
                dc.w frame_butt_monster_12
                fa_goto anim_butt_monster_pose_5
anim_butt_monster_select_pose_5:                            ; DATA XREF: ROM:001B1966   o
                fa_goto anim_butt_monster_pose_5
anim_butt_monster_select_pose_4:                            ; DATA XREF: ROM:001B196C   o
                fa_goto anim_butt_monster_pose_4
anim_butt_monster_select_pose_3:                            ; DATA XREF: ROM:001B1972   o
                fa_goto anim_butt_monster_pose_3
anim_butt_monster_show: dc.w frame_butt_monster_15           ; DATA XREF: ROM:001B18DA   o
                                        ; collision_with_butt_crab_3+4   o
                fa_call obj_show_sprite
                dc.w frame_butt_monster_15
                dc.w frame_butt_monster_16
                dc.w frame_butt_monster_16
                dc.w frame_butt_monster_17
anim_butt_monster_recover: dc.w frame_butt_monster_18           ; DATA XREF: collision_with_butt_crab+C   o
                dc.w frame_butt_monster_19
                dc.w frame_butt_monster_19
                dc.w frame_butt_monster_20
                fa_set_obj_b $0, $22
                dc.w frame_butt_monster_21
                dc.w frame_butt_monster_21
                dc.w frame_butt_monster_21
                fa_set_obj_b $0, $21
                dc.w frame_butt_monster_22
                dc.w frame_butt_monster_22
                dc.w frame_butt_monster_23
                dc.w frame_butt_monster_23
                fa_goto anim_butt_monster_wait_near_jim
anim_butt_monster_death:     dc.w frame_butt_monster_death_0           ; DATA XREF: whip_to_butt_crab+4   o
                dc.w frame_butt_monster_death_0
                dc.w frame_butt_monster_death_0
                dc.w frame_butt_monster_death_1
                dc.w frame_butt_monster_death_1
                fa_spawn 0, object_spiral_explode, 0, 0, 0, 0
                dc.w frame_butt_monster_death_1
                fa_delete
