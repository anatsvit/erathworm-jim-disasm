; Движение Джима при выходе из приседа. Ветка зависит от направления взгляда.
jim_stand_up_move:
                fm_step 0, 0
                fm_if_b FM_NE, is_jim_left_direction, 0, jim_stand_up_left
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_set_b jim_timer_in_air, 5
                fm_step 0, 0
                fm_step 2, -8
                fm_step 0, 0
                fm_step 2, 0
                fm_loop 1
                fm_step 0, 0
                fm_step 2, -8
                fm_step 0, 0
                fm_step 2, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_next
                fm_set_b jim_timer_in_air, 5
                fm_loop 2
                fm_step 1, -1
                fm_step 2, -8
                fm_step 0, 0
                fm_step 2, 0
                fm_next
                fm_end

jim_stand_up_left:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_set_b jim_timer_in_air, 5
                fm_step 0, 0
                fm_step -2, -8
                fm_step 0, 0
                fm_step -2, 0
                fm_loop 1
                fm_step 0, 0
                fm_step -2, -8
                fm_step 0, 0
                fm_step -2, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_next
                fm_set_b jim_timer_in_air, 5
                fm_loop 2
                fm_step -1, -1
                fm_step -2, -8
                fm_step 0, 0
                fm_step -2, 0
                fm_next
                fm_end
