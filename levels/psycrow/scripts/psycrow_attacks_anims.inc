anim_psycrow_aim_neutral: dc.w frame_psycrow_aim_neutral_0           ; DATA XREF: ROM:psycrow_aim_anims   o
                                        ; ROM:001B4702   o ...
                dc.w frame_psycrow_aim_neutral_1
                fa_goto anim_psycrow_aim_neutral
anim_psycrow_aim_down: dc.w frame_psycrow_aim_down_0           ; DATA XREF: ROM:0000C9DA   o
                                        ; ROM:001B470C   o ...
                dc.w frame_psycrow_aim_down_1
                fa_goto anim_psycrow_aim_down
anim_psycrow_aim_diagonal: dc.w frame_psycrow_aim_diagonal_0           ; DATA XREF: ROM:0000C9DE   o
                                        ; ROM:001B4716   o ...
                dc.w frame_psycrow_aim_diagonal_1
                fa_goto anim_psycrow_aim_diagonal
anim_psycrow_aim_horizontal: dc.w frame_psycrow_aim_horizontal_0           ; DATA XREF: ROM:0000C9E2   o
                                        ; ROM:001B4720   o ...
                dc.w frame_psycrow_aim_horizontal_1
                fa_goto anim_psycrow_aim_horizontal
anim_psycrow_turn:     dc.w frame_psycrow_turn_0           ; DATA XREF: check_psycrow_turn+16   o
                dc.w frame_psycrow_turn_0
                fa_flip_x
                dc.w frame_psycrow_turn_0
                dc.w frame_psycrow_turn_0
                fa_set_b psycrow_anim_lock_timer, $0
                fa_end
anim_psycrow_attack_down: dc.w frame_psycrow_aim_down_1           ; DATA XREF: ROM:0000C9EE   o
                                        ; ROM:0000C9F2   o
                dc.w frame_psycrow_aim_down_1
                fa_sound $45
                fa_spawn 0, object_psyq_hook, 22, 0, anim_psycrow_hook_down, 0
                dc.w frame_psycrow_attack_shared_0
                dc.w frame_psycrow_attack_shared_0
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_down
                dc.w frame_psycrow_attack_down
                fa_set_b psycrow_state, $1
                fa_goto anim_psycrow_aim_down
anim_psycrow_attack_diagonal: dc.w frame_psycrow_aim_diagonal_1           ; DATA XREF: ROM:0000C9EA   o
                                        ; ROM:0000C9F6   o
                dc.w frame_psycrow_aim_diagonal_1
                fa_sound $45
                fa_spawn 0, object_psyq_hook, 32, -16, anim_psycrow_hook_diagonal, 0
                dc.w frame_psycrow_attack_shared_0
                dc.w frame_psycrow_attack_shared_0
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_diagonal
                dc.w frame_psycrow_attack_diagonal
                fa_set_b psycrow_state, $2
                fa_goto anim_psycrow_aim_diagonal
anim_psycrow_attack_horizontal: dc.w frame_psycrow_aim_horizontal_1           ; DATA XREF: ROM:psycrow_attack_anims   o
                                        ; ROM:0000C9FA   o
                dc.w frame_psycrow_aim_horizontal_1
                fa_sound $45
                fa_spawn 0, object_psyq_hook, 40, -40, anim_psycrow_hook_horizontal, 0
                dc.w frame_psycrow_attack_shared_0
                dc.w frame_psycrow_attack_shared_0
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_shared_1
                dc.w frame_psycrow_attack_horizontal
                dc.w frame_psycrow_attack_horizontal
                fa_set_b psycrow_state, $3
                fa_goto anim_psycrow_aim_horizontal
anim_psycrow_stunned:     dc.w frame_psycrow_hit_0           ; DATA XREF: fire_to_psycrow+16   o
                fa_sound $53
                dc.w frame_psycrow_hit_0
                dc.w frame_psycrow_stunned_0
                dc.w frame_psycrow_stunned_0
                dc.w frame_psycrow_stunned_0
                fa_loop 5
                dc.w frame_psycrow_stunned_1
                dc.w frame_psycrow_stunned_1
                dc.w frame_psycrow_stunned_1
                dc.w frame_psycrow_stunned_2
                dc.w frame_psycrow_stunned_2
                dc.w frame_psycrow_stunned_2
                dc.w frame_psycrow_stunned_3
                dc.w frame_psycrow_stunned_3
                fa_next
                fa_set_b psycrow_invul_timer, $3C
                fa_set_b psycrow_state, $0
                fa_goto anim_psycrow_aim_neutral
anim_psycrow_whip_hit:     dc.w frame_psycrow_hit_0           ; DATA XREF: apply_psycrow_whip_damage   o
                dc.w frame_psycrow_hit_1
                fa_loop 10
                dc.w frame_psycrow_hit_2
                dc.w frame_psycrow_hit_3
                dc.w frame_psycrow_hit_4
                dc.w frame_psycrow_hit_5
                fa_next
                fa_if_obj_b FM_EQ, $1, $0, anim_psycrow_defeat
                fa_set_b psycrow_invul_timer, $3C
                fa_set_b psycrow_state, $0
                fa_goto anim_psycrow_aim_neutral
anim_psycrow_defeat:                            ; DATA XREF: anim_psycrow_whip_hit+16   o
                fa_set_b psycrow_state, $9
                fa_set_obj_l $A, psycrow_defeat_script
                fa_sound $62
                dc.w frame_psycrow_side_42
                dc.w frame_psycrow_side_41
                dc.w frame_psycrow_side_40
                dc.w frame_psycrow_side_39
                dc.w frame_psycrow_side_38
                dc.w frame_psycrow_side_37
                dc.w frame_psycrow_side_36
                dc.w frame_psycrow_side_35
                dc.w frame_psycrow_side_34
                dc.w frame_psycrow_side_33
                dc.w frame_psycrow_side_32
                dc.w frame_psycrow_side_31
                dc.w frame_psycrow_side_30
                dc.w frame_psycrow_side_29
                dc.w frame_psycrow_side_28
                dc.w frame_psycrow_side_27
                dc.w frame_psycrow_side_26
                dc.w frame_psycrow_side_25
                dc.w frame_psycrow_side_24
                dc.w frame_psycrow_side_23
                dc.w frame_psycrow_side_22
                dc.w frame_psycrow_side_21
                dc.w frame_psycrow_side_20
                dc.w frame_psycrow_side_19
                dc.w frame_psycrow_side_18
                dc.w frame_psycrow_17
                dc.w frame_psycrow_16
                dc.w frame_psycrow_15
                dc.w frame_psycrow_14
                dc.w frame_psycrow_13
                dc.w frame_psycrow_12
                dc.w frame_psycrow_11
                dc.w frame_psycrow_10
                dc.w frame_psycrow_09
                dc.w frame_psycrow_08
                dc.w frame_psycrow_07
                dc.w frame_psycrow_06
                dc.w frame_psycrow_05
                dc.w frame_psycrow_04
                dc.w frame_psycrow_03
                dc.w frame_psycrow_02
                dc.w frame_psycrow_01
                dc.w frame_psycrow_00
anim_psycrow_defeat_fly_away:
                dc.w frame_psycrow_defeat_fly_away_0
                dc.w frame_psycrow_defeat_fly_away_1
                dc.w frame_psycrow_defeat_fly_away_2
                dc.w frame_psycrow_defeat_fly_away_3
                dc.w frame_psycrow_defeat_fly_away_4
                dc.w frame_psycrow_defeat_fly_away_5
                dc.w frame_psycrow_defeat_fly_away_6
                fa_call obj_hide_sprite
                fa_end
anim_psycrow_hook_horizontal: dc.w frame_psycrow_hook_horizontal_0           ; DATA XREF: ROM:001B47A4   o
                fa_set_obj_w $18, $900
                fa_if_obj_b FM_EQ, $9, $0, anim_psycrow_hook_horizontal_loop
                fa_set_obj_w $18, $F700
anim_psycrow_hook_horizontal_loop: dc.w frame_psycrow_hook_horizontal_0           ; DATA XREF: ROM:001B48AE   o
                                        ; ROM:001B48CA   o
                dc.w frame_psycrow_hook_horizontal_0
                dc.w frame_psycrow_hook_horizontal_1
                dc.w frame_psycrow_hook_horizontal_1
                dc.w frame_psycrow_hook_horizontal_2
                dc.w frame_psycrow_hook_horizontal_2
                dc.w frame_psycrow_hook_horizontal_3
                dc.w frame_psycrow_hook_horizontal_3
                fa_goto anim_psycrow_hook_horizontal_loop
anim_psycrow_hook_down: dc.w frame_psycrow_hook_down_0           ; DATA XREF: ROM:001B4744   o
                                        ; ROM:object_psyq_hook   o
                fa_set_obj_w $1A, $300
anim_psycrow_hook_down_loop: dc.w frame_psycrow_hook_down_0           ; DATA XREF: ROM:001B48E8   o
                dc.w frame_psycrow_hook_down_0
                dc.w frame_psycrow_hook_down_1
                dc.w frame_psycrow_hook_down_1
                dc.w frame_psycrow_hook_down_2
                dc.w frame_psycrow_hook_down_2
                dc.w frame_psycrow_hook_down_3
                dc.w frame_psycrow_hook_down_3
                fa_goto anim_psycrow_hook_down_loop
anim_psycrow_hook_diagonal: dc.w frame_psycrow_hook_diagonal_0           ; DATA XREF: ROM:001B4774   o
                fa_set_obj_w $1A, $300
                fa_set_obj_w $18, $700
                fa_if_obj_b FM_EQ, $9, $0, anim_psycrow_hook_diagonal_loop
                fa_set_obj_w $18, $F900
anim_psycrow_hook_diagonal_loop: dc.w frame_psycrow_hook_diagonal_0           ; DATA XREF: ROM:001B4900   o
                                        ; ROM:001B491C   o
                dc.w frame_psycrow_hook_diagonal_0
                dc.w frame_psycrow_hook_diagonal_1
                dc.w frame_psycrow_hook_diagonal_1
                dc.w frame_psycrow_hook_diagonal_2
                dc.w frame_psycrow_hook_diagonal_2
                dc.w frame_psycrow_hook_diagonal_3
                dc.w frame_psycrow_hook_diagonal_3
                fa_goto anim_psycrow_hook_diagonal_loop
