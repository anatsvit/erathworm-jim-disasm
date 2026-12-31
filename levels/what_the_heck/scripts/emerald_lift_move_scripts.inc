; spawn_emerald_lift
emerald_lift_wait:
                fm_step 0, 0
                fm_if_b FM_EQ, jim_ride_obj_id, 0, emerald_lift_wait

emerald_lift_cycle:
                fm_loop 87
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_next
                fm_hold 25
                fm_step 0, -1
                fm_hold 7
                fm_step 0, 0
                fm_hold 12
                fm_step 0, 1
                fm_loop 87
                fm_step 0, 2
                fm_step 0, 2
                fm_next
                fm_hold 12
                fm_step 0, 1
                fm_hold 7
                fm_step 0, 0
                fm_goto emerald_lift_cycle
