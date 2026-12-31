anim_jim_stand_plasma_horizontal:     dc.w frame_jim_stand_shoot_horizontal_0           ; DATA XREF: jim_stand_fire_horizontal+1C   o
                fa_set_b jim_state, $1C
                dc.w frame_jim_stand_shoot_horizontal_1
                fa_spawn 3, object_plasma_shot, 124, -21, anim_plasma_shot, 0
                dc.w frame_jim_stand_shoot_horizontal_1
                dc.w frame_jim_stand_shoot_horizontal_0
                dc.w frame_jim_stand_shoot_horizontal_0
                dc.w frame_jim_stand_shoot_horizontal_1
                dc.w frame_jim_stand_shoot_horizontal_1
                dc.w frame_jim_stand_shoot_horizontal_2
                dc.w frame_jim_stand_shoot_horizontal_2
                dc.w frame_jim_stand_shoot_horizontal_3
                dc.w frame_jim_stand_shoot_horizontal_3
                dc.w frame_jim_stand_shoot_horizontal_4
                dc.w frame_jim_stand_shoot_horizontal_4
                dc.w frame_jim_stand_shoot_horizontal_5
                dc.w frame_jim_stand_shoot_horizontal_5
                fa_jim_default_anim
anim_jim_stand_shoot_horizontal:     dc.w frame_jim_stand_shoot_horizontal_0           ; DATA XREF: jim_stand_fire_horizontal+A   o
                fa_set_b jim_state, $1C
anim_jim_stand_shoot_horizontal_loop:                            ; DATA XREF: anim_jim_stand_shoot_horizontal_check_fire+8   o
                fa_spawn 1, object_gunfire, 124, -21, anim_gunfire, 0
                dc.w frame_jim_stand_shoot_horizontal_1
                fa_if_b FM_GT, active_objects_count, $10, anim_jim_stand_shoot_horizontal_check_fire
                fa_rand_goto 174, anim_jim_stand_shoot_horizontal_check_fire
                fa_spawn 0, object_shell_casing, 19, -25, 0, 0
anim_jim_stand_shoot_horizontal_check_fire:     dc.w frame_jim_stand_shoot_horizontal_0           ; DATA XREF: anim_jim_stand_shoot_horizontal_loop+18   o
                                        ; anim_jim_stand_shoot_horizontal_loop+1E   o
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_stand_shoot_horizontal_loop
anim_jim_stand_shoot_horizontal_recover:
                dc.w frame_jim_stand_shoot_horizontal_1
                dc.w frame_jim_stand_shoot_horizontal_2
                dc.w frame_jim_stand_shoot_horizontal_2
                dc.w frame_jim_stand_shoot_horizontal_3
                dc.w frame_jim_stand_shoot_horizontal_3
                dc.w frame_jim_stand_shoot_horizontal_4
                dc.w frame_jim_stand_shoot_horizontal_4
                dc.w frame_jim_stand_shoot_horizontal_5
                dc.w frame_jim_stand_shoot_horizontal_5
                fa_jim_default_anim
anim_jim_stand_plasma_down:     dc.w frame_jim_stand_shoot_down_0           ; DATA XREF: jim_stand_fire_down+1E   o
                fa_set_b jim_state, $1D
                fa_spawn 3, object_plasma_shot, 3, 18, anim_plasma_shot_down, 0
                dc.w frame_jim_stand_shoot_down_1
                dc.w frame_jim_stand_shoot_down_0
                dc.w frame_jim_stand_shoot_down_1
anim_jim_stand_plasma_down_recover:
                dc.w frame_jim_stand_shoot_down_2
                dc.w frame_jim_stand_shoot_down_3
                dc.w frame_jim_stand_shoot_down_3
                dc.w frame_jim_stand_shoot_down_4
                dc.w frame_jim_stand_shoot_down_4
                dc.w frame_jim_stand_shoot_down_5
                dc.w frame_jim_stand_shoot_down_5
                dc.w frame_jim_stand_shoot_down_6
                dc.w frame_jim_stand_shoot_down_6
                dc.w frame_jim_stand_shoot_down_7
                dc.w frame_jim_stand_shoot_down_7
                fa_jim_default_anim
anim_jim_stand_shoot_down:     dc.w frame_jim_stand_shoot_down_0           ; DATA XREF: jim_stand_fire_down+C   o
                fa_set_b jim_state, $1D
anim_jim_stand_shoot_down_loop:                            ; DATA XREF: anim_jim_stand_shoot_down_check_fire+8   o
                fa_spawn 1, object_gunfire, 3, 18, anim_gunfire_down, 0
                dc.w frame_jim_stand_shoot_down_1
                fa_if_b FM_GT, active_objects_count, $10, anim_jim_stand_shoot_down_check_fire
                fa_rand_goto 174, anim_jim_stand_shoot_down_check_fire
                fa_spawn 0, object_shell_casing, 0, -8, 0, casing_launch_forward
anim_jim_stand_shoot_down_check_fire:     dc.w frame_jim_stand_shoot_down_0           ; DATA XREF: anim_jim_stand_shoot_down_loop+18   o
                                        ; anim_jim_stand_shoot_down_loop+1E   o
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_stand_shoot_down_loop
                dc.w frame_jim_stand_shoot_down_1
anim_jim_stand_shoot_down_recover:
                dc.w frame_jim_stand_shoot_down_2
                dc.w frame_jim_stand_shoot_down_3
                dc.w frame_jim_stand_shoot_down_3
                dc.w frame_jim_stand_shoot_down_4
                dc.w frame_jim_stand_shoot_down_4
                dc.w frame_jim_stand_shoot_down_5
                dc.w frame_jim_stand_shoot_down_5
                dc.w frame_jim_stand_shoot_down_6
                dc.w frame_jim_stand_shoot_down_6
                dc.w frame_jim_stand_shoot_down_7
                dc.w frame_jim_stand_shoot_down_7
                fa_jim_default_anim
anim_jim_stand_plasma_up:     dc.w frame_jim_stand_shoot_up_0           ; DATA XREF: jim_stand_fire_up+1C   o
                fa_set_b jim_state, $1B
                fa_spawn 3, object_plasma_shot, -10, -46, anim_plasma_shot_up, 0
                dc.w frame_jim_stand_shoot_up_1
                dc.w frame_jim_stand_shoot_up_0
                dc.w frame_jim_stand_shoot_up_1
                dc.w frame_jim_stand_shoot_up_2
                dc.w frame_jim_stand_shoot_up_2
                dc.w frame_jim_stand_shoot_up_3
                dc.w frame_jim_stand_shoot_up_3
                dc.w frame_jim_stand_shoot_up_4
                dc.w frame_jim_stand_shoot_up_4
                fa_jim_default_anim
anim_jim_stand_shoot_up:     dc.w frame_jim_stand_shoot_up_0           ; DATA XREF: jim_stand_fire_up+A   o
                fa_set_b jim_state, $1B
anim_jim_stand_shoot_up_loop:                            ; DATA XREF: anim_jim_stand_shoot_up_check_fire+8   o
                fa_spawn 1, object_gunfire, -10, -46, anim_gunfire_up, 0
                dc.w frame_jim_stand_shoot_up_1
                fa_if_b FM_GT, active_objects_count, $10, anim_jim_stand_shoot_up_check_fire
                fa_rand_goto 174, anim_jim_stand_shoot_up_check_fire
                fa_spawn 0, object_shell_casing, 0, -52, 0, casing_launch_back
anim_jim_stand_shoot_up_check_fire:     dc.w frame_jim_stand_shoot_up_0           ; DATA XREF: anim_jim_stand_shoot_up_loop+18   o
                                        ; anim_jim_stand_shoot_up_loop+1E   o
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_stand_shoot_up_loop
anim_jim_stand_shoot_up_recover:
                dc.w frame_jim_stand_shoot_up_1
                dc.w frame_jim_stand_shoot_up_2
                dc.w frame_jim_stand_shoot_up_2
                dc.w frame_jim_stand_shoot_up_3
                dc.w frame_jim_stand_shoot_up_3
                dc.w frame_jim_stand_shoot_up_4
                dc.w frame_jim_stand_shoot_up_4
                fa_jim_default_anim
anim_jim_stand_plasma_diagonal_up:     dc.w frame_jim_stand_shoot_diagonal_up_0           ; DATA XREF: jim_stand_fire_diagonal_up+1E   o
                fa_set_b jim_state, $1A
                fa_spawn 3, object_plasma_shot, 69, -102, anim_plasma_shot_diagonal_up, 0
                dc.w frame_jim_stand_shoot_diagonal_up_1
                dc.w frame_jim_stand_shoot_diagonal_up_0
                dc.w frame_jim_stand_shoot_diagonal_up_1
anim_jim_stand_plasma_diagonal_up_recover:
                dc.w frame_jim_stand_shoot_diagonal_up_2
                dc.w frame_jim_stand_shoot_diagonal_up_2
                dc.w frame_jim_stand_shoot_diagonal_up_3
                dc.w frame_jim_stand_shoot_diagonal_up_3
                dc.w frame_jim_stand_shoot_diagonal_up_4
                dc.w frame_jim_stand_shoot_diagonal_up_4
                fa_jim_default_anim
anim_jim_stand_shoot_diagonal_up:     dc.w frame_jim_stand_shoot_diagonal_up_0           ; DATA XREF: jim_stand_fire_diagonal_up+C   o
                fa_set_b jim_state, $1A
anim_jim_stand_shoot_diagonal_up_loop:                            ; DATA XREF: anim_jim_stand_shoot_diagonal_up_loop+1A   o
                fa_spawn 1, object_gunfire, 69, -102, anim_gunfire_diagonal_up, 0
                dc.w frame_jim_stand_shoot_diagonal_up_1
                dc.w frame_jim_stand_shoot_diagonal_up_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_stand_shoot_diagonal_up_loop
                dc.w frame_jim_stand_shoot_diagonal_up_1
anim_jim_stand_shoot_diagonal_up_recover:
                dc.w frame_jim_stand_shoot_diagonal_up_2
                dc.w frame_jim_stand_shoot_diagonal_up_2
                dc.w frame_jim_stand_shoot_diagonal_up_3
                dc.w frame_jim_stand_shoot_diagonal_up_3
                dc.w frame_jim_stand_shoot_diagonal_up_4
                dc.w frame_jim_stand_shoot_diagonal_up_4
                fa_jim_default_anim
anim_jim_stand_plasma_diagonal_down:     dc.w frame_jim_stand_shoot_diagonal_down_0           ; DATA XREF: jim_stand_fire_diagonal_down+1E   o
                fa_set_b jim_state, $1E
                fa_spawn 3, object_plasma_shot, 86, 71, anim_plasma_shot_diagonal_down, 0
                dc.w frame_jim_stand_shoot_diagonal_down_1
                dc.w frame_jim_stand_shoot_diagonal_down_0
                dc.w frame_jim_stand_shoot_diagonal_down_1
anim_jim_stand_plasma_diagonal_down_recover:
                dc.w frame_jim_stand_shoot_diagonal_down_2
                dc.w frame_jim_stand_shoot_diagonal_down_2
                dc.w frame_jim_stand_shoot_diagonal_down_3
                dc.w frame_jim_stand_shoot_diagonal_down_3
                dc.w frame_jim_stand_shoot_diagonal_down_4
                dc.w frame_jim_stand_shoot_diagonal_down_4
                fa_jim_default_anim
anim_jim_stand_shoot_diagonal_down:     dc.w frame_jim_stand_shoot_diagonal_down_0           ; DATA XREF: jim_stand_fire_diagonal_down+C   o
                fa_set_b jim_state, $1E
anim_jim_stand_shoot_diagonal_down_loop:                            ; DATA XREF: anim_jim_stand_shoot_diagonal_down_loop+1A   o
                fa_spawn 1, object_gunfire, 86, 71, anim_gunfire_diagonal_down, 0
                dc.w frame_jim_stand_shoot_diagonal_down_1
                dc.w frame_jim_stand_shoot_diagonal_down_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_stand_shoot_diagonal_down_loop
                dc.w frame_jim_stand_shoot_diagonal_down_1
anim_jim_stand_shoot_diagonal_down_recover:
                dc.w frame_jim_stand_shoot_diagonal_down_2
                dc.w frame_jim_stand_shoot_diagonal_down_2
                dc.w frame_jim_stand_shoot_diagonal_down_3
                dc.w frame_jim_stand_shoot_diagonal_down_3
                dc.w frame_jim_stand_shoot_diagonal_down_4
                dc.w frame_jim_stand_shoot_diagonal_down_4
                fa_jim_default_anim
anim_jim_hang_plasma_horizontal:     dc.w frame_jim_hang_shoot_horizontal_0           ; DATA XREF: jim_hang_fire_horizontal+1E   o
                fa_set_b jim_state, $1C
                dc.w frame_jim_hang_shoot_horizontal_1
                fa_spawn 3, object_plasma_shot, 127, -18, anim_plasma_shot, 0
                dc.w frame_jim_hang_shoot_horizontal_0
                dc.w frame_jim_hang_shoot_horizontal_1
                dc.w frame_jim_hang_shoot_horizontal_0
                dc.w frame_jim_hang_shoot_horizontal_1
anim_jim_hang_plasma_horizontal_recover:
                dc.w frame_jim_hang_shoot_horizontal_2
                dc.w frame_jim_hang_shoot_horizontal_2
                dc.w frame_jim_hang_shoot_horizontal_3
                dc.w frame_jim_hang_shoot_horizontal_3
                dc.w frame_jim_hang_shoot_horizontal_4
                dc.w frame_jim_hang_shoot_horizontal_4
                dc.w frame_jim_hang_shoot_horizontal_5
                dc.w frame_jim_hang_shoot_horizontal_5
                fa_jim_default_anim
anim_jim_hang_shoot_horizontal:     dc.w frame_jim_hang_shoot_horizontal_0           ; DATA XREF: jim_hang_fire_horizontal+C   o
                fa_set_b jim_state, $1C
anim_jim_hang_shoot_horizontal_loop:                            ; DATA XREF: anim_jim_hang_shoot_horizontal_loop+1A   o
                fa_spawn 1, object_gunfire, 127, -18, anim_gunfire, 0
                dc.w frame_jim_hang_shoot_horizontal_1
                dc.w frame_jim_hang_shoot_horizontal_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_hang_shoot_horizontal_loop
                dc.w frame_jim_hang_shoot_horizontal_1
anim_jim_hang_shoot_horizontal_recover:
                dc.w frame_jim_hang_shoot_horizontal_2
                dc.w frame_jim_hang_shoot_horizontal_2
                dc.w frame_jim_hang_shoot_horizontal_3
                dc.w frame_jim_hang_shoot_horizontal_3
                dc.w frame_jim_hang_shoot_horizontal_4
                dc.w frame_jim_hang_shoot_horizontal_4
                dc.w frame_jim_hang_shoot_horizontal_5
                dc.w frame_jim_hang_shoot_horizontal_5
                fa_jim_default_anim
anim_jim_hang_plasma_down:     dc.w frame_jim_hang_shoot_down_0           ; DATA XREF: jim_hang_fire_down+1E   o
                fa_set_b jim_state, $1D
                dc.w frame_jim_hang_shoot_down_1
                fa_spawn 3, object_plasma_shot, 4, 21, anim_plasma_shot_down, 0
                dc.w frame_jim_hang_shoot_down_0
                dc.w frame_jim_hang_shoot_down_1
                dc.w frame_jim_hang_shoot_down_0
                dc.w frame_jim_hang_shoot_down_1
anim_jim_hang_plasma_down_recover:
                dc.w frame_jim_hang_shoot_down_2
                dc.w frame_jim_hang_shoot_down_2
                dc.w frame_jim_hang_shoot_down_3
                dc.w frame_jim_hang_shoot_down_3
                dc.w frame_jim_hang_shoot_down_4
                dc.w frame_jim_hang_shoot_down_4
                dc.w frame_jim_hang_shoot_down_recover_0
                dc.w frame_jim_hang_shoot_down_recover_0
                fa_jim_default_anim
anim_jim_hang_shoot_down:     dc.w frame_jim_hang_shoot_down_0           ; DATA XREF: jim_hang_fire_down+C   o
                fa_set_b jim_state, $1D
anim_jim_hang_shoot_down_loop:                            ; DATA XREF: anim_jim_hang_shoot_down_loop+1A   o
                fa_spawn 1, object_gunfire, 4, 21, anim_gunfire_down, 0
                dc.w frame_jim_hang_shoot_down_1
                dc.w frame_jim_hang_shoot_down_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_hang_shoot_down_loop
                dc.w frame_jim_hang_shoot_down_1
anim_jim_hang_shoot_down_recover:
                dc.w frame_jim_hang_shoot_down_2
                dc.w frame_jim_hang_shoot_down_2
                dc.w frame_jim_hang_shoot_down_3
                dc.w frame_jim_hang_shoot_down_3
                dc.w frame_jim_hang_shoot_down_4
                dc.w frame_jim_hang_shoot_down_4
                dc.w frame_jim_hang_shoot_down_recover_0
                dc.w frame_jim_hang_shoot_down_recover_0
                fa_jim_default_anim
anim_jim_hang_plasma_up:     dc.w frame_jim_hang_shoot_up_0           ; DATA XREF: jim_hang_fire_up+1E   o
                fa_set_b jim_state, $1B
                dc.w frame_jim_hang_shoot_up_1
                fa_spawn 3, object_plasma_shot, 9, -38, anim_plasma_shot_up, 0
                dc.w frame_jim_hang_shoot_up_0
                dc.w frame_jim_hang_shoot_up_1
                dc.w frame_jim_hang_shoot_up_0
                dc.w frame_jim_hang_shoot_up_1
anim_jim_hang_plasma_up_recover:
                dc.w frame_jim_hang_shoot_up_2
                dc.w frame_jim_hang_shoot_up_2
                dc.w frame_jim_hang_shoot_up_3
                dc.w frame_jim_hang_shoot_up_3
                fa_jim_default_anim
anim_jim_hang_shoot_up:     dc.w frame_jim_hang_shoot_up_0           ; DATA XREF: jim_hang_fire_up+C   o
                fa_set_b jim_state, $1B
anim_jim_hang_shoot_up_loop:                            ; DATA XREF: anim_jim_hang_shoot_up_loop+1A   o
                fa_spawn 1, object_gunfire, 9, -38, anim_gunfire_up, 0
                dc.w frame_jim_hang_shoot_up_1
                dc.w frame_jim_hang_shoot_up_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_hang_shoot_up_loop
                dc.w frame_jim_hang_shoot_up_1
anim_jim_hang_shoot_up_recover:
                dc.w frame_jim_hang_shoot_up_2
                dc.w frame_jim_hang_shoot_up_2
                dc.w frame_jim_hang_shoot_up_3
                dc.w frame_jim_hang_shoot_up_3
                fa_jim_default_anim
anim_jim_hang_plasma_diagonal_up:     dc.w frame_jim_hang_shoot_diagonal_up_0           ; DATA XREF: jim_hang_fire_diagonal_up+1E   o
                fa_set_b jim_state, $1A
                dc.w frame_jim_hang_shoot_diagonal_up_1
                fa_spawn 3, object_plasma_shot, 80, -97, anim_plasma_shot_diagonal_up, 0
                dc.w frame_jim_hang_shoot_diagonal_up_0
                dc.w frame_jim_hang_shoot_diagonal_up_1
                dc.w frame_jim_hang_shoot_diagonal_up_0
                dc.w frame_jim_hang_shoot_diagonal_up_1
                dc.w frame_jim_hang_shoot_diagonal_up_2
                dc.w frame_jim_hang_shoot_diagonal_up_2
                fa_jim_default_anim
anim_jim_hang_shoot_diagonal_up:     dc.w frame_jim_hang_shoot_diagonal_up_0           ; DATA XREF: jim_hang_fire_diagonal_up+C   o
                fa_set_b jim_state, $1A
anim_jim_hang_shoot_diagonal_up_loop:                            ; DATA XREF: anim_jim_hang_shoot_diagonal_up_loop+1A   o
                fa_spawn 1, object_gunfire, 80, -97, anim_gunfire_diagonal_up, 0
                dc.w frame_jim_hang_shoot_diagonal_up_1
                dc.w frame_jim_hang_shoot_diagonal_up_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_hang_shoot_diagonal_up_loop
                dc.w frame_jim_hang_shoot_diagonal_up_1
                dc.w frame_jim_hang_shoot_diagonal_up_2
                dc.w frame_jim_hang_shoot_diagonal_up_2
                fa_jim_default_anim
anim_jim_hang_plasma_diagonal_down:     dc.w frame_jim_hang_shoot_diagonal_down_0              ; DATA XREF: jim_hang_fire_diagonal_down+1E   o
                fa_set_b jim_state, $1E
                dc.w frame_jim_hang_shoot_diagonal_down_1
                fa_spawn 3, object_plasma_shot, 86, 74, anim_plasma_shot_diagonal_down, 0
                dc.w frame_jim_hang_shoot_diagonal_down_0
                dc.w frame_jim_hang_shoot_diagonal_down_1
                dc.w frame_jim_hang_shoot_diagonal_down_0
                dc.w frame_jim_hang_shoot_diagonal_down_1
anim_jim_hang_plasma_diagonal_down_recover:
                dc.w frame_jim_hang_shoot_diagonal_down_2
                dc.w frame_jim_hang_shoot_diagonal_down_2
                dc.w frame_jim_hang_shoot_diagonal_down_3
                dc.w frame_jim_hang_shoot_diagonal_down_3
                dc.w frame_jim_hang_shoot_down_recover_0
                dc.w frame_jim_hang_shoot_down_recover_0
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hang_transition_3
                fa_jim_default_anim
anim_jim_hang_shoot_diagonal_down:     dc.w frame_jim_hang_shoot_diagonal_down_0           ; DATA XREF: jim_hang_fire_diagonal_down+C   o
                fa_set_b jim_state, $1E
anim_jim_hang_shoot_diagonal_down_loop:                            ; DATA XREF: anim_jim_hang_shoot_diagonal_down_loop+1A   o
                fa_spawn 1, object_gunfire, 86, 74, anim_gunfire_diagonal_down, 0
                dc.w frame_jim_hang_shoot_diagonal_down_1
                dc.w frame_jim_hang_shoot_diagonal_down_0
                fa_if_b FM_NE, is_jim_fire, $0, anim_jim_hang_shoot_diagonal_down_loop
                dc.w frame_jim_hang_shoot_diagonal_down_1
anim_jim_hang_shoot_diagonal_down_recover:
                dc.w frame_jim_hang_shoot_diagonal_down_2
                dc.w frame_jim_hang_shoot_diagonal_down_2
                dc.w frame_jim_hang_shoot_diagonal_down_3
                dc.w frame_jim_hang_shoot_diagonal_down_3
                dc.w frame_jim_hang_shoot_down_recover_0
                dc.w frame_jim_hang_shoot_down_recover_0
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_1
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_2
                dc.w frame_jim_hang_transition_3
                dc.w frame_jim_hang_transition_3
                fa_jim_default_anim
anim_jim_hit: dc.w frame_jim_hit_recovery_7           ; DATA XREF: damage_from_enemy:damage_from_enemy_use_anim_jim_hit   o
                                        ; activity_thorn+210   o
                fa_set_b jim_state, $3E
                dc.w frame_jim_hit_recovery_7
                fa_sound $15
                dc.w frame_jim_hit_1
                dc.w frame_jim_hit_1
                dc.w frame_jim_hit_2
                dc.w frame_jim_hit_2
anim_jim_hit_recovery:     dc.w frame_jim_hit_recovery_0           ; DATA XREF: ROM:001AF6AE   o
                dc.w frame_jim_hit_recovery_0
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_3
                dc.w frame_jim_hit_recovery_3
                dc.w frame_jim_hit_recovery_4
                dc.w frame_jim_hit_recovery_4
                dc.w frame_jim_hit_recovery_5
                dc.w frame_jim_hit_recovery_5
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_7
                dc.w frame_jim_hit_recovery_7
                fa_jim_default_anim
anim_jim_hit_thorns: dc.w frame_jim_hit_recovery_7           ; DATA XREF: activity_thorn+1C0   o
                fa_set_b jim_state, $3E
                dc.w frame_jim_hit_recovery_7
                fa_sound $15
                dc.w frame_jim_hit_1
                dc.w frame_jim_hit_1
                fa_set_b jim_state, $3
                dc.w frame_jim_hit_2
                dc.w frame_jim_hit_2
                dc.w frame_jim_hit_recovery_0
                dc.w frame_jim_hit_recovery_0
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_3
                dc.w frame_jim_hit_recovery_3
                dc.w frame_jim_hit_recovery_4
                dc.w frame_jim_hit_recovery_4
                dc.w frame_jim_hit_recovery_5
                dc.w frame_jim_hit_recovery_5
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_6
                dc.w frame_jim_hit_recovery_7
                dc.w frame_jim_hit_recovery_7
                fa_jim_default_anim
