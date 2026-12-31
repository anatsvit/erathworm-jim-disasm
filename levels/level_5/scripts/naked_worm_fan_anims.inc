anim_naked_worm_fan_spin:     dc.w frame_naked_worm_fan_spin_3           ; DATA XREF: collision_with_fan+12   o
                fa_set_b jim_state, $47
                fa_set_b is_jim_left_direction, $0
                fa_loop 3
anim_naked_worm_fan_spin_loop:
                dc.w frame_naked_worm_fan_spin_0
                dc.w frame_naked_worm_fan_spin_1
                dc.w frame_naked_worm_fan_spin_2
                dc.w frame_naked_worm_fan_spin_3
                dc.w frame_naked_worm_fan_spin_0
                fa_next
anim_naked_worm_fan_eject:
                fa_set_b is_jim_blocked_by_enemy, $0
                fa_set_b naked_worm_enable, $1
                fa_add_obj_w $18, $800
                fa_hold 3
                dc.w frame_naked_worm_fan_eject_0
                fa_hold 3
                dc.w frame_naked_worm_fan_eject_1
                fa_goto anim_naked_worm_fall
