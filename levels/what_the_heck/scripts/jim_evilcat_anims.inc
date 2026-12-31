anim_jim_evilcat_soul_hit:     dc.w frame_jim_evilcat_soul_hit_0           ; DATA XREF: collision_with_evil_cat_soul:collision_with_evil_cat_soul_use_anim_jim_evilcat_soul_hit   o
                fa_sound $6F
                dc.w frame_jim_evilcat_soul_hit_1
                dc.w frame_jim_evilcat_soul_hit_2
                dc.w frame_jim_evilcat_soul_hit_3
                dc.w frame_jim_evilcat_soul_hit_4
                dc.w frame_jim_evilcat_soul_hit_5
                fa_loop 2
                dc.w frame_jim_evilcat_soul_hit_0
                dc.w frame_jim_evilcat_soul_hit_1
                dc.w frame_jim_evilcat_soul_hit_2
                dc.w frame_jim_evilcat_soul_hit_3
                dc.w frame_jim_evilcat_soul_hit_4
                dc.w frame_jim_evilcat_soul_hit_5
                fa_next
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_8
                dc.w frame_jim_evilcat_soul_hit_8
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_7
                dc.w frame_jim_evilcat_soul_hit_7
                dc.w frame_jim_evilcat_soul_hit_7
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_6
                dc.w frame_jim_evilcat_soul_hit_6
                fa_loop 4
                dc.w frame_jim_idle_56
                dc.w frame_jim_idle_57
                dc.w frame_jim_idle_58
                dc.w frame_jim_idle_59
                dc.w frame_jim_idle_60
                dc.w frame_jim_idle_61
                fa_next
                dc.w frame_jim_idle_10
                fa_set_b is_jim_blocked_by_enemy, $0
                fa_jim_default_anim
