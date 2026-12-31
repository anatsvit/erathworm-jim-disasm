anim_jim_eyes_in_dark:     dc.w frame_jim_eyes_in_dark_0           ; DATA XREF: ROM:object_jim_eyes_in_dark   o
                fa_call obj_hide_sprite
                fa_end
anim_jim_eyes_appear:
                dc.w frame_jim_eyes_in_dark_0           ; DATA XREF: activity_falling
                fa_call obj_show_sprite
                fa_set_obj_l $42, 0
                dc.w frame_jim_eyes_in_dark_0
                dc.w frame_jim_eyes_appear_0
                dc.w frame_jim_eyes_appear_0
                dc.w frame_jim_eyes_appear_1
                dc.w frame_jim_eyes_appear_1
                dc.w frame_jim_eyes_appear_0
                dc.w frame_jim_eyes_in_dark_0
                dc.w frame_jim_eyes_in_dark_0
                dc.w frame_jim_eyes_appear_2
                dc.w frame_jim_eyes_appear_2
                fa_set_obj_l $A, jim_eyes_move_script
                fa_sound $6F
                fa_hold 17
                dc.w frame_jim_eyes_appear_3
                dc.w frame_jim_eyes_appear_2
                dc.w frame_jim_eyes_appear_2
                fa_set_b is_jim_blocked_by_enemy, $0
                dc.w frame_jim_eyes_in_dark_0
anim_jim_eyes_idle:
                dc.w frame_jim_eyes_in_dark_0           ; DATA XREF: ROM:001AF49C   o
                                        ; ROM:001AF4B8   o ...
                fa_call obj_show_sprite
                dc.w frame_jim_eyes_in_dark_0
                fa_if_b FM_NE, timer_whip_blocking, $0, anim_jim_eyes_reset
                dc.w frame_jim_eyes_in_dark_0
                dc.w frame_jim_eyes_in_dark_0
                fa_if_b FM_NE, timer_whip_blocking, $0, anim_jim_eyes_reset
                dc.w frame_jim_eyes_in_dark_0
                dc.w frame_jim_eyes_in_dark_0
                fa_if_b FM_NE, timer_whip_blocking, $0, anim_jim_eyes_reset
                fa_rand_goto 204, anim_jim_eyes_idle
                dc.w frame_jim_eyes_appear_0
                dc.w frame_jim_eyes_appear_1
                fa_call obj_hide_sprite
                dc.w frame_jim_eyes_appear_1
                fa_call obj_show_sprite
                dc.w frame_jim_eyes_appear_0
                dc.w frame_jim_eyes_appear_0
                fa_goto anim_jim_eyes_idle
anim_jim_eyes_reset: dc.w frame_jim_eyes_appear_0           ; DATA XREF: ROM:001AF47A   o
                                        ; ROM:001AF488   o ...
                dc.w frame_jim_eyes_appear_0
anim_jim_eyes_wait_whip: dc.w frame_jim_eyes_appear_1           ; DATA XREF: ROM:001AF4C8   o
                fa_if_b FM_NE, timer_whip_blocking, $0, anim_jim_eyes_wait_whip
                fa_goto anim_jim_eyes_idle
