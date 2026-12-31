air_part_4_rise:
                fm_step 0, 0
                fm_if_obj_b FM_EQ, $50, 0, air_part_4_rise
                fm_hold 23
                fm_step 0, 0
                fm_loop 79
                fm_step 0, -2
                fm_step 0, -1
                fm_next
                fm_set_obj_l $20, 0
                fm_end
