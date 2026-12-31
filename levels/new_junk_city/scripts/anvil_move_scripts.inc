anvil_flight_script:
                fm_step 4, -3
                fm_step 5, -3
                fm_if_obj_bit_clr 7, 4, anvil_flight_script
                fm_sound $33
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2, 0
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2_right, 0
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity
                fm_end
