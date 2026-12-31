rock_move_script:
                fm_step 0, 0
                fm_if_obj_b FM_EQ, $3D, 0, rock_check_ground
                fm_rand_goto 226, rock_check_ground
                fm_set_obj_w $1A, 0

rock_check_ground:
                fm_if_obj_bit_clr 7, 4, rock_move_script
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity
                fm_goto rock_move_script
