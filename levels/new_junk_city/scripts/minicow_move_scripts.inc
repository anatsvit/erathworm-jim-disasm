minicow_move_script:
                fm_step 0, 0
                fm_hold 7
                fm_step 2, 0
                fm_hold 7
                fm_step 2, -1

minicow_flight_loop:
                fm_step 2, -2
                fm_step 3, -2
                fm_step 3, -3
                fm_step 3, -2
                fm_step 3, -3
                fm_step 3, -3
                fm_step 4, -3
                fm_step 4, -3
                fm_step 4, -4
                fm_step 5, -3
                fm_step 4, -4
                fm_step 5, -3
                fm_step 5, -4
                fm_step 5, -3
                fm_step 5, -3
                fm_step 5, -4
                fm_step 6, -3
                fm_step 5, -4
                fm_step 6, -4
                fm_step 6, -3
                fm_step 6, -4
                fm_hold 4
                fm_step 6, -3
                fm_step 7, -3
                fm_step 6, -3
                fm_step 7, -2
                fm_step 6, -2
                fm_step 6, -3
                fm_step 7, -2
                fm_step 6, -2
                fm_step 6, -2
                fm_step 6, -1
                fm_step 6, -2
                fm_step 6, -2
                fm_step 6, -1
                fm_step 5, -1
                fm_step 6, -2
                fm_step 5, -1
                fm_step 5, -1
                fm_step 4, -1
                fm_step 5, -1
                fm_step 4, 0
                fm_step 4, -1
                fm_step 4, -1
                fm_step 3, 0
                fm_step 3, -1
                fm_goto minicow_flight_loop
