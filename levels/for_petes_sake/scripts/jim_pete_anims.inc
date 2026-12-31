anim_jim_in_pete_mouth:     dc.w frame_jim_in_pete_mouth_0           ; DATA XREF: ROM:001B017E   o
                                        ; ROM:001B44FA   o ...
                fa_set_obj_b $9, $FF
                dc.w frame_jim_in_pete_mouth_1
                dc.w frame_jim_in_pete_mouth_1
                dc.w frame_jim_in_pete_mouth_2
                fa_if_b FM_NE, pete_state, $E, anim_jim_released_by_pete
                dc.w frame_jim_in_pete_mouth_2
                dc.w frame_jim_in_pete_mouth_3
                dc.w frame_jim_in_pete_mouth_3
                dc.w frame_jim_in_pete_mouth_4
                dc.w frame_jim_in_pete_mouth_5
                fa_goto anim_jim_in_pete_mouth
anim_jim_released_by_pete:     dc.w frame_jim_released_by_pete_0           ; DATA XREF: ROM:001B016E   o
                                        ; ROM:001B4566   o
                dc.w frame_jim_released_by_pete_0
                dc.w frame_jim_released_by_pete_0
                fa_hold 2
                dc.w frame_jim_released_by_pete_0
                dc.w frame_jim_released_by_pete_1
                fa_hold 2
                dc.w frame_jim_released_by_pete_1
                fa_sub_w jim_collider_x, $38
                fa_add_w jim_collider_y, $24
                fa_set_w jim_delta_x_speed, $FE00
                fa_set_w jim_y_speed, $1
                dc.w frame_jim_airborne_3
                fa_set_b is_jim_blocked_by_enemy, $0
                fa_goto anim_jim_falling_start
