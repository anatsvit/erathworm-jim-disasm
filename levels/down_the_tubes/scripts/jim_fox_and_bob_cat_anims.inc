anim_jim_tumble_recover: dc.w frame_jim_bungee_hit_6           ; DATA XREF: ROM:001AD340   o
                                        ; ROM:001AFF72   o ...
                fa_set_b jim_state, $4C
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_0
                dc.w frame_jim_bungee_hit_6
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_5
                dc.w frame_jim_bungee_hit_4
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_3
                dc.w frame_jim_bungee_hit_2
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_1
                dc.w frame_jim_bungee_hit_0
                fa_jim_default_anim
anim_jim_beaten_by_fox:     dc.w frame_jim_beaten_by_fox_0           ; DATA XREF: collision_with_fox   o
                fa_set_b jim_state, $4D
                dc.w frame_jim_beaten_by_fox_0
                fa_sound $2A
                fa_spawn 2, object_dust_2, -40, 0, anim_dust_2_right, 0
                fa_sub_w health_buffer, $5
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_5
                dc.w frame_jim_beaten_by_fox_6
                dc.w frame_jim_beaten_by_fox_0
                fa_flip_x
                fa_sound $23
                fa_spawn 2, object_dust_2, -40, 0, anim_dust_2, 0
                fa_sub_w health_buffer, $5
                dc.w frame_jim_beaten_by_fox_0
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_5
                dc.w frame_jim_beaten_by_fox_6
                dc.w frame_jim_beaten_by_fox_0
                fa_flip_x
                dc.w frame_jim_beaten_by_fox_0
                fa_sound $2A
                fa_spawn 2, object_dust_2, -40, 0, anim_dust_2_right, 0
                fa_sub_w health_buffer, $5
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_5
                dc.w frame_jim_beaten_by_fox_6
                dc.w frame_jim_beaten_by_fox_0
                fa_flip_x
                fa_sound $23
                fa_spawn 2, object_dust_2, -40, 0, anim_dust_2, 0
                fa_sub_w health_buffer, $5
                dc.w frame_jim_beaten_by_fox_0
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_5
                dc.w frame_jim_beaten_by_fox_6
                dc.w frame_jim_beaten_by_fox_0
                fa_flip_x
                dc.w frame_jim_beaten_by_fox_0
                fa_sound $2A
                fa_spawn 2, object_dust_2, -40, 0, anim_dust_2_right, 0
                fa_sub_w health_buffer, $5
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_1
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_2
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_3
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_4
                dc.w frame_jim_beaten_by_fox_5
                dc.w frame_jim_beaten_by_fox_5
                fa_sound $24
                fa_set_b is_jim_blocked_by_enemy, $0
                fa_set_obj_w $18, $A00
                fa_goto anim_jim_tumble_recover
anim_jim_grabbed_by_bob_cat:     dc.w frame_jim_level_start_0           ; DATA XREF: collision_with_bobcat   o
                dc.w frame_jim_level_start_0
                fa_set_b jim_state, $4E
                dc.w frame_jim_grabbed_by_bob_cat_0
                dc.w frame_jim_grabbed_by_bob_cat_0
                dc.w frame_jim_grabbed_by_bob_cat_1
                dc.w frame_jim_grabbed_by_bob_cat_1
                dc.w frame_jim_grabbed_by_bob_cat_2
                dc.w frame_jim_grabbed_by_bob_cat_2
                dc.w frame_jim_grabbed_by_bob_cat_1
                dc.w frame_jim_grabbed_by_bob_cat_1
                dc.w frame_jim_grabbed_by_bob_cat_2
                dc.w frame_jim_grabbed_by_bob_cat_2
                dc.w frame_jim_grabbed_by_bob_cat_1
                dc.w frame_jim_grabbed_by_bob_cat_1
                dc.w frame_jim_grabbed_by_bob_cat_2
                dc.w frame_jim_grabbed_by_bob_cat_2
                dc.w frame_jim_grabbed_by_bob_cat_3
                dc.w frame_jim_grabbed_by_bob_cat_3
                dc.w frame_jim_grabbed_by_bob_cat_3
                dc.w frame_jim_grabbed_by_bob_cat_4
                dc.w frame_jim_grabbed_by_bob_cat_4
                dc.w frame_jim_grabbed_by_bob_cat_5
                dc.w frame_jim_grabbed_by_bob_cat_5
                fa_goto anim_jim_tumble_recover
