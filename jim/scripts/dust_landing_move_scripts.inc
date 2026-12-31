; Приземление с двумя облаками пыли.
dust_landing_script:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, dust_landing_script
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2, 0
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2_right, 0
                fm_set_obj_b $3C, 0
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity
                fm_end
