anim_pete_window_appear:     dc.w frame_pete_1           ; DATA XREF: finish_level_at_petes_home+C   o
                fa_call obj_hide_sprite
                fa_hold 11
                dc.w frame_pete_1
                dc.w frame_pete_window_appear_0
                fa_call obj_show_sprite
                fa_face_jim
                dc.w frame_pete_window_appear_0
anim_pete_window_wave_loop:     dc.w frame_pete_window_wave_0           ; DATA XREF: anim_pete_window_wave_loop+E   o
                dc.w frame_pete_window_wave_0
                dc.w frame_pete_window_wave_1
                dc.w frame_pete_window_wave_2
                dc.w frame_pete_window_wave_2
                dc.w frame_pete_window_wave_3
                fa_goto anim_pete_window_wave_loop
anim_pete:      dc.w frame_pete_0           ; DATA XREF: ROM:001B42E2   o
                                        ; ROM:001B43C6   o ...
anim_pete_reset_slow_walk:                            ; DATA XREF: ROM:001B4352   o
                fa_set_b pete_state, $0
                fa_set_obj_l $A, pete_walk_slow
                fa_set_obj_b $0, $16
anim_pete_walk_loop:     dc.w frame_pete_1           ; DATA XREF: ROM:001B423E   o
                dc.w frame_pete_1
                dc.w frame_pete_1
                dc.w frame_pete_1
                fa_if_obj_bit_clr $6, 0, anim_pete_walk_step_2
                fa_if_obj_bit_clr $7, 4, anim_pete_wait_for_ground
anim_pete_walk_step_2:     dc.w frame_pete_2           ; DATA XREF: ROM:001B41E8   o
                dc.w frame_pete_2
                dc.w frame_pete_2
                dc.w frame_pete_3
                dc.w frame_pete_3
                dc.w frame_pete_4
                dc.w frame_pete_4
                dc.w frame_pete_5
                dc.w frame_pete_5
                dc.w frame_pete_6
                dc.w frame_pete_6
                dc.w frame_pete_6
                fa_if_obj_bit_clr $6, 0, anim_pete_walk_step_3
                fa_if_obj_bit_clr $7, 4, anim_pete_wait_for_ground
anim_pete_walk_step_3:     dc.w frame_pete_7           ; DATA XREF: ROM:001B4210   o
                dc.w frame_pete_7
                dc.w frame_pete_7
                dc.w frame_pete_7
                dc.w frame_pete_8
                dc.w frame_pete_8
                dc.w frame_pete_8
                dc.w frame_pete_9
                dc.w frame_pete_9
                dc.w frame_pete_10
                dc.w frame_pete_10
                dc.w frame_pete_11
                dc.w frame_pete_11
                dc.w frame_pete_0
                dc.w frame_pete_0
                dc.w frame_pete_0
                fa_goto anim_pete_walk_loop
anim_pete_whip_jump:     dc.w frame_pete_13           ; DATA XREF: whip_to_puppy+28   o
                fa_sound $64
                fa_set_b pete_state, $1
                fa_set_obj_l $A, 0
                fa_set_obj_b $0, $16
                dc.w frame_pete_14
                dc.w frame_pete_whip_jump_0
                fa_call obj_disable_ground_stop
                fa_set_obj_w $1A, $F800
                fa_set_obj_l $A, pete_walk_fast
                dc.w frame_pete_whip_jump_0
                dc.w frame_pete_whip_jump_1
                dc.w frame_pete_whip_jump_1
                dc.w frame_pete_whip_jump_2
                fa_sound_stop $64
                dc.w frame_pete_whip_jump_3
                dc.w frame_pete_whip_jump_3
                dc.w frame_pete_whip_jump_4
                dc.w frame_pete_whip_jump_5
                dc.w frame_pete_whip_jump_5
                fa_set_b pete_state, $2
anim_pete_whip_jump_loop:
                fa_loop 1
                dc.w frame_pete_whip_jump_1
                dc.w frame_pete_whip_jump_1
                dc.w frame_pete_whip_jump_2
                dc.w frame_pete_whip_jump_3
                dc.w frame_pete_whip_jump_3
                dc.w frame_pete_whip_jump_4
                dc.w frame_pete_whip_jump_5
                dc.w frame_pete_whip_jump_5
                fa_next
                fa_call obj_enable_ground_stop
anim_pete_wait_for_ground:     dc.w frame_pete_12           ; DATA XREF: anim_pete+2A   o
                                        ; anim_pete+52   o ...
                fa_if_b FM_EQ, pete_state, $3, anim_pete_land
                fa_if_obj_bit_clr $6, 0, anim_pete_land
                fa_if_obj_bit_clr $7, 4, anim_pete_wait_for_ground
anim_pete_land:                            ; DATA XREF: anim_pete_wait_for_ground+8   o
                fa_set_obj_l $A, 0
                                        ; anim_pete_wait_for_ground+10   o
                fa_sound $47
                fa_set_b pete_state, $3
                dc.w frame_pete_13
                dc.w frame_pete_13
                dc.w frame_pete_14
                dc.w frame_pete_14
                fa_set_obj_b $9, $0
                fa_goto anim_pete
anim_pete_hook_grab:     dc.w frame_pete_hook_grab_0           ; DATA XREF: fire_to_puppy+8A   o
                fa_sound $2B
                fa_call obj_disable_ground_stop
                dc.w frame_pete_hook_grab_0
                dc.w frame_pete_hook_grab_0
                dc.w frame_pete_hook_grab_1
                dc.w frame_pete_hook_grab_1
                dc.w frame_pete_hook_grab_2
                dc.w frame_pete_hook_grab_2
                dc.w frame_pete_hook_grab_3
                dc.w frame_pete_hook_grab_4
                dc.w frame_pete_hook_grab_4
                dc.w frame_pete_hook_grab_4
                dc.w frame_pete_hook_grab_5
                dc.w frame_pete_hook_grab_5
anim_pete_hook_carry_loop:     dc.w frame_pete_hook_carry_0           ; DATA XREF: ROM:001B432A   o
                dc.w frame_pete_hook_carry_0
                dc.w frame_pete_hook_carry_0
                dc.w frame_pete_hook_carry_1
                dc.w frame_pete_hook_carry_1
                dc.w frame_pete_hook_carry_2
                dc.w frame_pete_hook_carry_2
                dc.w frame_pete_hook_carry_3
                dc.w frame_pete_hook_carry_3
                dc.w frame_pete_hook_carry_3
                dc.w frame_pete_hook_carry_4
                dc.w frame_pete_hook_carry_4
                dc.w frame_pete_hook_carry_5
                dc.w frame_pete_hook_carry_5
                fa_if_b FM_EQ, pete_state, $6, anim_pete_hook_carry_loop
                fa_call obj_enable_ground_stop
anim_pete_hook_wait_landing: dc.w frame_pete_1           ; DATA XREF: ROM:001B4342   o
                fa_if_obj_bit_clr $6, 0, anim_pete_hook_land
                fa_if_obj_bit_clr $7, 4, anim_pete_hook_wait_landing
anim_pete_hook_land: dc.w frame_pete_13           ; DATA XREF: ROM:001B433A   o
                fa_sound $47
                dc.w frame_pete_13
                dc.w frame_pete_14
                dc.w frame_pete_14
                fa_goto anim_pete_reset_slow_walk
anim_pete_walk_in_place_loop: dc.w frame_pete_1           ; DATA XREF: ROM:001B4398   o
                                        ; fire_to_puppy+124   o
                dc.w frame_pete_1
                dc.w frame_pete_1
                dc.w frame_pete_1
                dc.w frame_pete_2
                dc.w frame_pete_2
                dc.w frame_pete_2
                dc.w frame_pete_3
                dc.w frame_pete_3
                dc.w frame_pete_4
                dc.w frame_pete_4
                dc.w frame_pete_5
                dc.w frame_pete_5
                dc.w frame_pete_6
                dc.w frame_pete_6
                dc.w frame_pete_6
                dc.w frame_pete_7
                dc.w frame_pete_7
                dc.w frame_pete_7
                dc.w frame_pete_7
                dc.w frame_pete_8
                dc.w frame_pete_8
                dc.w frame_pete_8
                dc.w frame_pete_9
                dc.w frame_pete_9
                dc.w frame_pete_10
                dc.w frame_pete_10
                dc.w frame_pete_11
                dc.w frame_pete_11
                dc.w frame_pete_0
                dc.w frame_pete_0
                dc.w frame_pete_0
                fa_goto anim_pete_walk_in_place_loop
                dc.w frame_pete_0
                fa_end
anim_pete_hit:     dc.w frame_pete_hit_0           ; DATA XREF: start_pete_hit_reaction+4   o
                fa_set_obj_l $A, 0
                fa_set_b pete_state, $4
                fa_sound $1F
                dc.w frame_pete_hit_0
                dc.w frame_pete_hit_1
                dc.w frame_pete_hit_2
                dc.w frame_pete_hit_2
                dc.w frame_pete_hit_3
                fa_sound $3B
                dc.w frame_pete_hit_3
                fa_hold 23
                dc.w frame_pete_hit_4
                fa_goto anim_pete
anim_pete_transform:     dc.w frame_pete_13           ; DATA XREF: start_pete_transform   o
                fa_set_obj_l $A, 0
                fa_set_b pete_state, $A
                dc.w frame_pete_13
                dc.w frame_pete_14
                dc.w frame_pete_14
                fa_move_y -1
                dc.w frame_pete_transform_0
                dc.w frame_pete_transform_0
                fa_move_y -1
                dc.w frame_pete_transform_1
                dc.w frame_pete_transform_1
                fa_move_y -1
                dc.w frame_pete_transform_2
                dc.w frame_pete_transform_2
                fa_move_y -1
                fa_sound $43
                fa_hold 2
                dc.w frame_pete_transform_3
                fa_move_y -1
                fa_hold 2
                dc.w frame_pete_transform_3
                fa_move_y -1
                fa_sound $43
                dc.w frame_pete_transform_4
                dc.w frame_pete_transform_4
                fa_move_y -1
                dc.w frame_pete_transform_5
                dc.w frame_pete_transform_5
                fa_move_y -1
                dc.w frame_pete_transform_6
                dc.w frame_pete_transform_6
                fa_move_y -1
                fa_sound $43
                dc.w frame_pete_transform_7
                dc.w frame_pete_transform_7
                fa_move_y -1
                dc.w frame_pete_transform_8
                dc.w frame_pete_transform_8
                fa_move_y -1
                fa_sound $43
                dc.w frame_pete_transform_9
                dc.w frame_pete_transform_9
                fa_move_y -1
                fa_sound $43
                dc.w frame_pete_transform_10
                dc.w frame_pete_transform_10
                fa_move_y -1
                fa_sound $43
                dc.w frame_pete_transform_11
                dc.w frame_pete_transform_11
                fa_move_y -1
anim_pete_monster_approach:
                dc.w frame_pete_monster_approach_0
                fa_set_b pete_state, $B
                fa_set_obj_l $A, pete_chase_2px
                fa_set_obj_b $0, $6A
anim_pete_monster_approach_loop:                            ; DATA XREF: anim_pete_monster_approach_steps+18   o
                fa_face_jim
                fa_rand_goto 154, anim_pete_monster_approach_steps
                fa_sound $34
anim_pete_monster_approach_steps:     dc.w frame_pete_monster_approach_0           ; DATA XREF: anim_pete_monster_approach_loop+4   o
                dc.w frame_pete_monster_approach_0
                dc.w frame_pete_monster_approach_0
                dc.w frame_pete_monster_approach_1
                dc.w frame_pete_monster_approach_1
                dc.w frame_pete_monster_approach_2
                dc.w frame_pete_monster_approach_2
                dc.w frame_pete_monster_approach_2
                fa_if_jim_near_x 100, anim_pete_monster_chase
                fa_goto anim_pete_monster_approach_loop
anim_pete_monster_chase:     dc.w frame_pete_monster_chase_0           ; DATA XREF: anim_pete_monster_approach_steps+12   o
                fa_set_obj_b $0, $6A
                fa_set_obj_l $A, pete_chase_1px
                fa_set_b pete_state, $C
anim_pete_monster_chase_loop:                            ; DATA XREF: anim_pete_monster_chase_loop+34   o
                fa_face_jim
                dc.w frame_pete_monster_chase_0
                dc.w frame_pete_monster_chase_0
                dc.w frame_pete_monster_chase_1
                dc.w frame_pete_monster_chase_1
                dc.w frame_pete_monster_chase_2
                dc.w frame_pete_monster_chase_2
                dc.w frame_pete_monster_chase_3
                dc.w frame_pete_monster_chase_3
                dc.w frame_pete_monster_chase_3
                dc.w frame_pete_monster_chase_3
                dc.w frame_pete_monster_chase_4
                fa_sound $1A
                dc.w frame_pete_monster_chase_4
                dc.w frame_pete_monster_chase_5
                dc.w frame_pete_monster_chase_5
                dc.w frame_pete_monster_chase_5
                dc.w frame_pete_monster_chase_5
                dc.w frame_pete_monster_chase_6
                dc.w frame_pete_monster_chase_6
                dc.w frame_pete_monster_chase_6
                fa_set_obj_l $A, pete_chase_2px
                fa_goto anim_pete_monster_chase_loop
anim_pete_carry_jim:     dc.w frame_pete_carry_jim_0           ; DATA XREF: collision_with_puppy_evil+2C   o
                fa_set_b jim_state, $4F
                fa_set_b pete_state, $E
                fa_set_obj_w $1A, $0
                fa_set_l jim_anim_offset, anim_jim_in_pete_mouth
                fa_set_obj_l $A, 0
                fa_sound $3E
                dc.w frame_pete_carry_jim_0
                fa_set_obj_b $9, $FF
                dc.w frame_pete_carry_jim_1
                dc.w frame_pete_carry_jim_1
                dc.w frame_pete_carry_jim_2
                fa_if_b FM_NE, pete_state, $E, anim_pete_release_jim
                dc.w frame_pete_carry_jim_2
                dc.w frame_pete_carry_jim_3
                dc.w frame_pete_carry_jim_3
                dc.w frame_pete_carry_jim_4
                dc.w frame_pete_carry_jim_5
                fa_rand_goto 154, anim_pete_carry_jim_sound_alt
                fa_sound $61
                fa_goto anim_pete_carry_jim_loop
anim_pete_carry_jim_sound_alt:                            ; DATA XREF: ROM:001B452C   o
                fa_sound $6F
anim_pete_carry_jim_loop:     dc.w frame_pete_carry_jim_0           ; DATA XREF: ROM:001B4534   o
                                        ; ROM:001B455E   o
                fa_set_obj_b $9, $FF
                dc.w frame_pete_carry_jim_1
                dc.w frame_pete_carry_jim_1
                dc.w frame_pete_carry_jim_2
                fa_if_b FM_NE, pete_state, $E, anim_pete_release_jim
                dc.w frame_pete_carry_jim_2
                dc.w frame_pete_carry_jim_3
                dc.w frame_pete_carry_jim_3
                dc.w frame_pete_carry_jim_4
                dc.w frame_pete_carry_jim_5
                fa_goto anim_pete_carry_jim_loop
anim_pete_release_jim:                            ; DATA XREF: ROM:001B451C   o
                fa_set_l jim_anim_offset, anim_jim_released_by_pete
                                        ; ROM:001B454E   o
                dc.w frame_pete_release_jim_0
                dc.w frame_pete_release_jim_0
                dc.w frame_pete_release_jim_0
                fa_hold 2
                dc.w frame_pete_release_jim_0
                dc.w frame_pete_release_jim_1
                fa_hold 2
                dc.w frame_pete_release_jim_1
                dc.w frame_pete_release_jim_2
                fa_sound $57
                dc.w frame_pete_release_jim_2
                fa_hold 2
                dc.w frame_pete_release_jim_2
                dc.w frame_pete_release_jim_3
                fa_hold 2
                dc.w frame_pete_release_jim_3
                dc.w frame_pete_release_jim_4
                dc.w frame_pete_release_jim_4
                fa_hold 2
                dc.w frame_pete_release_jim_4
                dc.w frame_pete_monster_approach_2
                dc.w frame_pete_monster_approach_2
                fa_set_b is_jim_blocked_by_enemy, $0
                dc.w frame_pete_transform_11
                fa_set_obj_b $0, $16
                fa_set_obj_l $A, 0
                fa_set_obj_b $9, $0
                fa_set_obj_w $18, $0
                fa_set_obj_w $1A, $0
                fa_call obj_enable_ground_stop
anim_pete_revert_to_puppy:
                fa_set_b pete_state, $10
                dc.w frame_pete_transform_11
                fa_sound $43
                dc.w frame_pete_transform_10
                dc.w frame_pete_transform_10
                dc.w frame_pete_transform_9
                dc.w frame_pete_transform_9
                fa_sound $43
                dc.w frame_pete_transform_8
                dc.w frame_pete_transform_8
                dc.w frame_pete_transform_7
                dc.w frame_pete_transform_7
anim_pete_fall_after_release:     dc.w frame_pete_fall_after_release_0           ; DATA XREF: anim_pete_fall_after_release+6   o
                fa_if_obj_bit_clr $7, 4, anim_pete_fall_after_release
                fa_set_b pete_state, $3
                fa_sound $47
                dc.w frame_pete_13
                dc.w frame_pete_13
                dc.w frame_pete_14
                dc.w frame_pete_14
                fa_set_obj_b $9, $0
                fa_goto anim_pete
                fa_goto anim_pete_wait_for_ground
