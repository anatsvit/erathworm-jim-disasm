crow_takeoff:
                fm_step 1, 0
                fm_face_jim
                fm_hold 2
                fm_step -2, -2
                fm_hold 11
                fm_step -1, -1
                fm_hold 1
                fm_step 0, 0
                fm_step 1, 1
                fm_step 1, 1
                fm_step 2, 2
                fm_step 2, 2
                fm_step 2, 2
                fm_step 3, 3
                fm_step 3, 3
                fm_step 3, 3

crow_wait_for_chase:
                fm_step 4, 4
                fm_call crow_check_dive_height
                fm_goto crow_wait_for_chase

crow_dive:
                fm_step 3, 3
                fm_step 3, 2
                fm_step 2, 2
                fm_step 2, 1
                fm_step 1, 1
                fm_step 1, 0
                fm_goto crow_chase_loop

crow_feather_fall:
                fm_step 0, 1
                fm_rand_goto 104, crow_feather_fall
                fm_step 1, 2
                fm_rand_goto 104, crow_feather_fall
                fm_step 2, 2
                fm_rand_goto 104, crow_feather_fall
                fm_step 2, 3
                fm_rand_goto 224, crow_feather_fall
                fm_flip_x
                fm_goto crow_feather_fall
