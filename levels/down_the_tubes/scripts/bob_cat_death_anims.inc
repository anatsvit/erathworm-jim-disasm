; Боб хватает Джима (collision_with_bobcat), затем отбрасывает его и возвращается к патрулированию.
anim_bob_cat_attack:
                dc.w frame_bob_cat_attack_0
                dc.w frame_bob_cat_attack_0
                dc.w frame_bob_cat_attack_1
                fa_sound $59
                dc.w frame_bob_cat_attack_1
                dc.w frame_bob_cat_attack_2
                dc.w frame_bob_cat_attack_2
                dc.w frame_bob_cat_attack_3
                dc.w frame_bob_cat_attack_3
                dc.w frame_bob_cat_attack_4
                dc.w frame_bob_cat_attack_4
                fa_sound $34
                dc.w frame_bob_cat_attack_2
                dc.w frame_bob_cat_attack_2
                dc.w frame_bob_cat_attack_3
                dc.w frame_bob_cat_attack_3
                dc.w frame_bob_cat_attack_4
                dc.w frame_bob_cat_attack_4
                dc.w frame_bob_cat_attack_5
                dc.w frame_bob_cat_attack_5
                dc.w frame_bob_cat_attack_5
                dc.w frame_bob_cat_attack_6
                dc.w frame_bob_cat_attack_6
                dc.w frame_bob_cat_attack_7
                fa_sound_stop $34
                fa_sound $2A
                fa_call fill_palettes_white
                fa_set_w jim_delta_x_speed, $F700
                fa_set_l jim_anim_offset, anim_jim_tumble_recover
                fa_set_b jim_idle_anim_delay, 0
                dc.w frame_bob_cat_attack_8
                fa_call damage_jim_10
                fa_call damage_jim_10
                fa_call restore_palette_lines_from_sources
                dc.w frame_bob_cat_attack_8
                dc.w frame_bob_cat_attack_9
                dc.w frame_bob_cat_attack_9
                dc.w frame_bob_cat_attack_10
                dc.w frame_bob_cat_attack_10
                dc.w frame_bob_cat_attack_11
                dc.w frame_bob_cat_attack_11
                dc.w frame_bob_cat_attack_0
                dc.w frame_bob_cat_attack_0
                fa_set_b is_jim_blocked_by_enemy, 0
                fa_set_obj_b 0, $2B
                fa_set_obj_l $A, bob_cat_patrol
                fa_goto anim_bob_cat_patrol_resume
