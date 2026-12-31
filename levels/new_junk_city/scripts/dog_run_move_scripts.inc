; dog_try_start_run
dog_run_accelerate:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 1, 0
                fm_step 1, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_step 3, 0
                fm_step 3, 0
                fm_hold 4
                fm_step 4, 0

dog_run_loop:
                fm_step 5, 0
                fm_goto dog_run_loop
