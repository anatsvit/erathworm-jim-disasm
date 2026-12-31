drain_enemy_escape:
                fm_step 1, -1
                fm_step 1, -1
                fm_step 2, -1
                fm_step 2, -1
                fm_step 2, -1
                fm_step 2, -1
                fm_step 3, -1
                fm_step 3, -2
                fm_step 3, -2
                fm_step 3, -2
                fm_step 3, -2
                fm_step 4, -3
                fm_step 4, -3
                fm_step 4, -3

drain_enemy_escape_loop:
                fm_step 4, -4
                fm_goto drain_enemy_escape_loop
