zipline_tandem_pulley_move_script:
                fm_step 0, 0

zipline_tandem_pulley_accelerate:
                fm_loop 15
                fm_step 2, 1
                fm_step 2, 0
                fm_if_b FM_NE, jim_ride_obj_id, $5E, zipline_tandem_pulley_slow_loop
                fm_next

                fm_loop 7
                fm_hold 2
                fm_step 3, 1
                fm_step 3, 0
                fm_if_b FM_NE, jim_ride_obj_id, $5E, zipline_tandem_pulley_slow_loop
                fm_next

                fm_loop 15
                fm_step 4, 1
                fm_step 4, 1
                fm_if_b FM_NE, jim_ride_obj_id, $5E, zipline_tandem_pulley_slow_loop
                fm_next

                fm_loop 7
                fm_step 5, 1
                fm_step 5, 1
                fm_step 5, 2
                fm_step 5, 1
                fm_if_b FM_NE, jim_ride_obj_id, $5E, zipline_tandem_pulley_slow_loop
                fm_next

zipline_tandem_pulley_full_speed_loop:
                fm_step 6, 1
                fm_step 6, 2
                fm_goto zipline_tandem_pulley_full_speed_loop

zipline_tandem_pulley_slow_loop:
                fm_step 1, 1
                fm_hold 2
                fm_step 1, 0
                fm_if_b FM_NE, jim_ride_obj_id, $5E, zipline_tandem_pulley_slow_loop
                fm_goto zipline_tandem_pulley_accelerate
