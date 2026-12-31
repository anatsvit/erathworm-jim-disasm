anim_queen_death:     dc.w frame_queen_closed_15           ; DATA XREF: start_queen_defeat+4   o
                dc.w frame_queen_closed_15
                dc.w frame_queen_closed_15
                dc.w frame_queen_death_0
                dc.w frame_queen_death_0
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_1
                dc.w frame_queen_death_1
                dc.w frame_queen_death_1
                dc.w frame_queen_death_0
                dc.w frame_queen_death_0
                dc.w frame_queen_death_1
                dc.w frame_queen_death_1
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_0
                dc.w frame_queen_death_0
                dc.w frame_queen_death_0
                dc.w frame_queen_death_2
                dc.w frame_queen_death_2
                dc.w frame_queen_death_2
                fa_set_obj_l $A, queen_explosion_loop
                dc.w frame_queen_death_0
                dc.w frame_queen_death_0
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_2
                dc.w frame_queen_death_0
                dc.w frame_queen_death_2
                dc.w frame_queen_death_0
                dc.w frame_queen_death_1
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_1
                dc.w frame_queen_death_3
                dc.w frame_queen_death_4
                dc.w frame_queen_death_5
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_6
                dc.w frame_queen_death_6
                dc.w frame_queen_death_7
                dc.w frame_queen_death_7
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_7
                dc.w frame_queen_death_8
                dc.w frame_queen_death_8
                fa_call play_random_queen_death_sound
                dc.w frame_queen_death_8
                fa_set_obj_l $A, 0
                fa_set_b is_jim_blocked_by_enemy, $1
                fa_set_b level_end_timer, $78
                dc.w frame_queen_death_9
                fa_end
