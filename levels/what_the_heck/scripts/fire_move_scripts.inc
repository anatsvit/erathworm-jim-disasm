fire_activator_move:
                fm_step 0, 0
                fm_hold 47
                fm_step 0, 0

fire_activator_check:
                fm_step 3, 0
                fm_if_obj_b FM_NE, $3D, $E0, fire_activator_check
                fm_step 0, 0
                fm_set_obj_l $20, 0
                fm_end

fireburn_move:
                fm_step 2, 0
                fm_if_obj_b FM_NE, $3D, $E0, fireburn_move
                fm_step 0, 0
                fm_delete
