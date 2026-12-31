faucet_move_script:
                fm_step 0, -4
                fm_step 0, -4
                fm_step 0, -4
                fm_step 0, -3
                fm_step 0, -3
                fm_step 0, -3
                fm_step 0, -2
                fm_step 0, -2
                fm_step 0, -1
                fm_step 0, -1
                fm_set_obj_b $47, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 2
                fm_step 0, 3
                fm_step 0, 3
                fm_step 0, 3
                fm_step 0, 4
                fm_step 0, 4
                fm_step 0, 4
                fm_step 0, 5
                fm_step 0, 5
                fm_loop 85
                fm_step 1, 1
                fm_step 0, 1
                fm_step -1, 1
                fm_step 0, 1
                fm_next
                fm_set_obj_b $47, 1
                fm_call obj_enable_ground_stop

