anim_jim_end_screen:     dc.w frame_jim_run_0           ; DATA XREF: ROM:object_jim_end_screen   o
anim_jim_end_screen_run_loop:                            ; DATA XREF: anim_jim_end_screen_run_loop+12   o
                fa_gosub anim_jim_end_screen_run_first_half
                fa_gosub anim_jim_end_screen_run_second_half
                fa_if_b FM_LE, ure_the_best_state, $0, anim_jim_end_screen_run_loop
                fa_gosub anim_jim_end_screen_after_run
anim_jim_end_screen_lovesick_dog:
                dc.w frame_jim_end_screen_lovesick_dog_transition_0
                dc.w frame_jim_end_screen_lovesick_dog_transition_0
                dc.w frame_jim_end_screen_lovesick_dog_transition_1
                fa_sound $1A
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_0
anim_jim_end_screen_lovesick_dog_loop:
                fa_loop 4
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_1
                dc.w frame_jim_end_screen_lovesick_dog_1
                fa_sound $33
                dc.w frame_jim_end_screen_lovesick_dog_2
                dc.w frame_jim_end_screen_lovesick_dog_2
                dc.w frame_jim_end_screen_lovesick_dog_2
                dc.w frame_jim_end_screen_lovesick_dog_1
                dc.w frame_jim_end_screen_lovesick_dog_1
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_0
                dc.w frame_jim_end_screen_lovesick_dog_1
                dc.w frame_jim_end_screen_lovesick_dog_1
                fa_sound $33
                dc.w frame_jim_end_screen_lovesick_dog_4
                dc.w frame_jim_end_screen_lovesick_dog_4
                dc.w frame_jim_end_screen_lovesick_dog_4
                dc.w frame_jim_end_screen_lovesick_dog_3
                dc.w frame_jim_end_screen_lovesick_dog_3
                dc.w frame_jim_end_screen_lovesick_dog_2
                dc.w frame_jim_end_screen_lovesick_dog_2
                dc.w frame_jim_end_screen_lovesick_dog_1
                dc.w frame_jim_end_screen_lovesick_dog_1
                fa_next
                fa_hold 14
                dc.w frame_jim_end_screen_princess_gaze_0
                fa_spawn 1, object_gleam_2, 28, -20, 0, 0
                fa_hold 14
                dc.w frame_jim_end_screen_princess_gaze_0
                fa_set_b ure_the_best_state, $2
anim_jim_end_screen_wait_for_cow:     dc.w frame_jim_end_screen_princess_gaze_0           ; DATA XREF: anim_jim_end_screen_wait_for_cow+8   o
                fa_if_b FM_LE, ure_the_best_state, $3, anim_jim_end_screen_wait_for_cow
                fa_hold 59
                dc.w frame_jim_end_screen_princess_gaze_0
                dc.w frame_jim_end_screen_cow_reaction_0
                dc.w frame_jim_end_screen_cow_reaction_0
                dc.w frame_jim_end_screen_cow_reaction_1
                dc.w frame_jim_end_screen_cow_reaction_1
                dc.w frame_jim_end_screen_cow_reaction_2
                fa_sound $38
                fa_hold 59
                dc.w frame_jim_end_screen_cow_reaction_2
                dc.w frame_jim_end_screen_cow_reaction_0
                dc.w frame_jim_end_screen_cow_reaction_0
                dc.w frame_jim_end_screen_cow_reaction_0
                dc.w frame_jim_sad_walk_transition_0
                dc.w frame_jim_sad_walk_transition_0
                fa_set_b ure_the_best_state, $6
                fa_set_obj_b $9, $FF
anim_jim_ure_the_best_sad_walk:     dc.w frame_jim_sad_walk_0           ; DATA XREF: ROM:001B5DD0   o
                fa_move_x 5
                fa_hold 2
                dc.w frame_jim_sad_walk_0
                dc.w frame_jim_sad_walk_1
                fa_move_x 1
                fa_hold 2
                dc.w frame_jim_sad_walk_1
                dc.w frame_jim_sad_walk_2
                fa_move_x 4
                fa_hold 2
                dc.w frame_jim_sad_walk_2
                dc.w frame_jim_sad_walk_3
                fa_move_x 3
                fa_hold 2
                dc.w frame_jim_sad_walk_3
                dc.w frame_jim_sad_walk_4
                fa_move_x 5
                fa_hold 2
                dc.w frame_jim_sad_walk_4
                dc.w frame_jim_sad_walk_5
                fa_move_x 4
                fa_hold 2
                dc.w frame_jim_sad_walk_5
                dc.w frame_jim_sad_walk_6
                fa_move_x 2
                fa_hold 2
                dc.w frame_jim_sad_walk_6
                dc.w frame_jim_sad_walk_7
                fa_move_x 8
                fa_hold 2
                dc.w frame_jim_sad_walk_7
                dc.w frame_jim_sad_walk_8
                fa_move_x 5
                fa_hold 2
                dc.w frame_jim_sad_walk_8
                dc.w frame_jim_sad_walk_9
                fa_move_x 6
                fa_hold 2
                dc.w frame_jim_sad_walk_9
                dc.w frame_jim_sad_walk_10
                fa_move_x 5
                fa_hold 2
                dc.w frame_jim_sad_walk_10
                dc.w frame_jim_sad_walk_11
                fa_move_x 1
                fa_hold 2
                dc.w frame_jim_sad_walk_11
                fa_if_obj_w FM_GT, $2, $70, anim_jim_ure_the_best_sad_walk
                fa_set_b ure_the_best_state, $7
anim_jim_end_screen_wait_for_cow_to_sink:     dc.w frame_jim_end_screen_crown_sneak_0           ; DATA XREF: anim_jim_end_screen_wait_for_cow_to_sink+8   o
                fa_if_b FM_LE, ure_the_best_state, $A, anim_jim_end_screen_wait_for_cow_to_sink
                fa_hold 2
                dc.w frame_jim_end_screen_crown_sneak_0
                fa_hold 4
                dc.w frame_jim_end_screen_crown_sneak_1
                dc.w frame_jim_end_screen_crown_sneak_2
                fa_hold 29
                dc.w frame_jim_end_screen_crown_sneak_3
                dc.w frame_jim_end_screen_crown_sneak_2
                fa_hold 19
                dc.w frame_jim_end_screen_crown_sneak_1
                dc.w frame_jim_end_screen_crown_sneak_2
                fa_hold 9
                dc.w frame_jim_end_screen_crown_sneak_3
                dc.w frame_jim_end_screen_crown_sneak_4
                fa_hold 4
                dc.w frame_jim_end_screen_crown_sneak_5
                dc.w frame_jim_end_screen_crown_sneak_6
                fa_sound $2B
                fa_hold 29
                dc.w frame_jim_end_screen_crown_sneak_7
                dc.w frame_jim_end_screen_crown_sneak_8
                fa_hold 19
                dc.w frame_jim_end_screen_crown_sneak_9
                dc.w frame_jim_end_screen_crown_sneak_10
                dc.w frame_jim_end_screen_crown_sneak_11
                dc.w frame_jim_end_screen_crown_sneak_11
                dc.w frame_jim_end_screen_crown_sneak_10
                fa_hold 4
                dc.w frame_jim_end_screen_crown_sneak_9
                fa_set_b ure_the_best_state, $C
                fa_sound_stop $2B
                fa_sound $39
                dc.w frame_jim_end_screen_crown_sneak_12
                dc.w frame_jim_end_screen_crown_sneak_12
                dc.w frame_jim_end_screen_crown_sneak_12
                dc.w frame_jim_end_screen_crown_sneak_12
                fa_call obj_hide_sprite
                fa_hold 59
                dc.w frame_jim_end_screen_crown_sneak_12
                fa_set_b ure_the_best_state, $D
                fa_delete
anim_jim_end_screen_run_first_half:     dc.w frame_jim_run_0           ; DATA XREF: anim_jim_end_screen_run_loop+2   o
                fa_set_b jim_state, $3D
                dc.w frame_jim_run_0
                dc.w frame_jim_run_1
                dc.w frame_jim_run_1
                dc.w frame_jim_run_2
                dc.w frame_jim_run_3
                dc.w frame_jim_run_4
                dc.w frame_jim_run_4
                dc.w frame_jim_run_5
                dc.w frame_jim_run_5
                dc.w frame_jim_run_6
                dc.w frame_jim_run_6
                fa_return
anim_jim_end_screen_run_second_half:     dc.w frame_jim_run_7           ; DATA XREF: anim_jim_end_screen_run_loop+8   o
                dc.w frame_jim_run_7
                dc.w frame_jim_run_8
                dc.w frame_jim_run_8
                dc.w frame_jim_run_9
                dc.w frame_jim_run_10
                dc.w frame_jim_run_11
                dc.w frame_jim_run_11
                dc.w frame_jim_run_12
                dc.w frame_jim_run_12
                dc.w frame_jim_run_13
                dc.w frame_jim_run_13
                fa_return
                dc.w frame_jim_level_start_0
                dc.w frame_jim_level_start_0
                dc.w frame_jim_level_start_1
                dc.w frame_jim_level_start_1
                dc.w frame_jim_level_start_2
                dc.w frame_jim_level_start_2
                dc.w frame_jim_level_start_3
                dc.w frame_jim_level_start_3
                dc.w frame_jim_level_start_4
                dc.w frame_jim_level_start_4
                dc.w frame_jim_level_start_5
                dc.w frame_jim_level_start_5
                fa_return
anim_jim_end_screen_after_run:     dc.w frame_jim_level_start_0           ; DATA XREF: anim_jim_end_screen+1A   o
                fa_hold 1
                dc.w frame_jim_level_start_0
                fa_hold 2
                dc.w frame_jim_level_start_1
                fa_hold 2
                dc.w frame_jim_level_start_2
                fa_hold 2
                dc.w frame_jim_level_start_3
                fa_hold 2
                dc.w frame_jim_level_start_4
                fa_hold 2
                dc.w frame_jim_level_start_5
                fa_hold 2
                dc.w frame_jim_level_start_0
                fa_hold 1
                dc.w frame_jim_level_start_1
                fa_hold 2
                dc.w frame_jim_level_start_2
                fa_hold 3
                dc.w frame_jim_level_start_3
                fa_hold 2
                dc.w frame_jim_level_start_4
                fa_hold 3
                dc.w frame_jim_level_start_5
                fa_return
