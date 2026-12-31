; Ворона меняет высоту цели в зависимости от состояния Джима.
crow_chase_loop:
                fm_step 1, 0
                fm_step 2, 0
                fm_step 1, -1
                fm_step 2, -1
                fm_step 2, 1
                fm_step 1, 0
                fm_step 2, 0
                fm_step 1, 1
                fm_step 2, 1
                fm_step 2, -1
                fm_if_b FM_EQ, jim_state, $23, crow_chase_low_target
                fm_chase_jim 1, -68, 0
                fm_goto crow_chase_loop

crow_chase_low_target:
                fm_chase_jim 1, -44, 0
                fm_goto crow_chase_loop
