; НЛО чередует два ускорения в сторону точки над Джимом.
ufo_move_script:
                fm_step 0, 0

ufo_chase_loop:
                fm_hold 6
                fm_step 0, 0
                fm_chase_jim 2, -40, 0
                fm_hold 6
                fm_step 0, 0
                fm_chase_jim 1, -40, 0
                fm_goto ufo_chase_loop

ufo_fragment_move:
                fm_step 6, 0
                fm_hold 5
                fm_step 6, 0
                fm_hold 5
                fm_step 5, 0
                fm_hold 5
                fm_step 4, 0
                fm_hold 5
                fm_step 3, 0

ufo_fragment_glide:
                fm_step 2, 0
                fm_goto ufo_fragment_glide
