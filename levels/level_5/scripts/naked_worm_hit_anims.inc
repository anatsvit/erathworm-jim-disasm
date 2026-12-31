anim_naked_worm_hit:     dc.w frame_naked_worm_hit_1           ; DATA XREF: damage_from_enemy+7A   o
                                        ; apply_electric_shock_to_jim+5A   o ...
                fa_set_b jim_state, $3E
                fa_sound $15
                dc.w frame_naked_worm_hit_1
                dc.w frame_naked_worm_hit_2
                dc.w frame_naked_worm_hit_2
                dc.w frame_naked_worm_hit_3
                dc.w frame_naked_worm_hit_3
                dc.w frame_naked_worm_hit_4
                dc.w frame_naked_worm_hit_4
                dc.w frame_naked_worm_hit_5
                dc.w frame_naked_worm_hit_5
                dc.w frame_naked_worm_hit_6
                dc.w frame_naked_worm_hit_6
                dc.w frame_naked_worm_hit_7
                dc.w frame_naked_worm_hit_7
                dc.w frame_naked_worm_hit_8
                dc.w frame_naked_worm_hit_8
                dc.w frame_naked_worm_hit_9
                dc.w frame_naked_worm_hit_9
                dc.w frame_naked_worm_hit_1
                dc.w frame_naked_worm_hit_1
                fa_jim_default_anim
