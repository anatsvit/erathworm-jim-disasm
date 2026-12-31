air_part_3_wait:
                fm_step 0, 0
                fm_if_obj_b FM_EQ, $50, 0, air_part_3_wait
                fm_hold 47
                fm_step 0, 0

air_part_3_rise:
                fm_step 3, 0
                fm_if_obj_b FM_NE, $3D, $E0, air_part_3_rise
                fm_set_obj_l $20, 0
                fm_set_obj_b $50, 0
                fm_goto air_part_3_wait
