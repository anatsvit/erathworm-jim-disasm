; Пузырёк воздуха. Случайные повторы меняют длительность боковых смещений.
air_bubble_move:
                fm_step 0, 0
                fm_loop 3
                fm_step 0, -1

bubble_slow_right_1:
                fm_step 1, -1
                fm_rand_goto 114, bubble_slow_right_1
                fm_step 0, -1
                fm_step 1, -1

bubble_slow_right_2:
                fm_step 1, -2
                fm_rand_goto 114, bubble_slow_right_2
                fm_step 1, -1
                fm_step 0, -1

bubble_slow_right_3:
                fm_step 1, -1
                fm_rand_goto 114, bubble_slow_right_3
                fm_step 0, -1
                fm_step 0, -1

bubble_slow_left_1:
                fm_step -1, -1
                fm_rand_goto 114, bubble_slow_left_1
                fm_step 0, -1
                fm_step -1, -1

bubble_slow_left_2:
                fm_step -1, -2
                fm_rand_goto 114, bubble_slow_left_2
                fm_step -1, -1
                fm_step 0, -1

bubble_slow_left_3:
                fm_step -1, -1
                fm_rand_goto 114, bubble_slow_left_3
                fm_step 0, -1
                fm_next
                fm_loop 3
                fm_step 0, -1

bubble_fast_right_1:
                fm_step 1, -2
                fm_rand_goto 114, bubble_fast_right_1
                fm_step 0, -1
                fm_step 1, -2

bubble_fast_right_2:
                fm_step 1, -2
                fm_rand_goto 114, bubble_fast_right_2
                fm_step 1, -1
                fm_step 0, -2

bubble_fast_right_3:
                fm_step 1, -2
                fm_rand_goto 114, bubble_fast_right_3
                fm_step 0, -1
                fm_step 0, -1

bubble_fast_left_1:
                fm_step -1, -2
                fm_rand_goto 114, bubble_fast_left_1
                fm_step 0, -1
                fm_step -1, -2

bubble_fast_left_2:
                fm_step -1, -2
                fm_rand_goto 114, bubble_fast_left_2
                fm_step -1, -1
                fm_step 0, -2

bubble_fast_left_3:
                fm_step -1, -2
                fm_rand_goto 114, bubble_fast_left_3
                fm_step 0, -1
                fm_next

bubble_rise_loop:
                fm_loop 3
                fm_step 0, -2

bubble_rise_right_1:
                fm_step 1, -2
                fm_rand_goto 114, bubble_rise_right_1
                fm_step 0, -2
                fm_step 1, -2

bubble_rise_right_2:
                fm_step 1, -2
                fm_rand_goto 114, bubble_rise_right_2
                fm_step 1, -2
                fm_step 0, -2

bubble_rise_right_3:
                fm_step 1, -2
                fm_rand_goto 114, bubble_rise_right_3
                fm_step 0, -2
                fm_step 0, -2

bubble_rise_left_1:
                fm_step -1, -2
                fm_rand_goto 114, bubble_rise_left_1
                fm_step 0, -2
                fm_step -1, -2

bubble_rise_left_2:
                fm_step -1, -2
                fm_rand_goto 114, bubble_rise_left_2
                fm_step -1, -2
                fm_step 0, -2

bubble_rise_left_3:
                fm_step -1, -2
                fm_rand_goto 114, bubble_rise_left_3
                fm_step 0, -2
                fm_next
                fm_goto bubble_rise_loop
