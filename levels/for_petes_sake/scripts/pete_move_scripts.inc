pete_walk_slow:
                fm_step 1, 0
                fm_goto pete_walk_slow

pete_walk_fast:
                fm_step 2, 0
                fm_goto pete_walk_fast

pete_chase_2px:
                fm_step 2, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chase_jim 2, 0, 0
                fm_goto pete_chase_2px

pete_chase_1px:
                fm_step 1, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_chase_jim 2, 0, 0
                fm_goto pete_chase_1px
