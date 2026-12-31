anim_jim_wait_pete_release: dc.w frame_jim_hit_recovery_0           ; DATA XREF: ROM:001AFFCA   o
                dc.w frame_jim_hit_recovery_0
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_2
                dc.w frame_jim_hit_recovery_1
                dc.w frame_jim_hit_recovery_1
                fa_if_b FM_EQ, pete_state, $E, anim_jim_wait_pete_release
                fa_jim_default_anim
