anim_jim_knockback:     dc.w frame_jim_knockback_0           ; DATA XREF: bucket_boss_contact_knockback+1E   o
                                        ; dark_monster_knockback+8   o
                fa_set_b jim_state, $3E
                dc.w frame_jim_knockback_0
                dc.w frame_jim_knockback_0
                fa_goto anim_jim_hit_recovery
