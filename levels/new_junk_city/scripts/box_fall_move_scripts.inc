box_fall_script:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, box_fall_script
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2, 0
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2_right, 0
                fm_set_obj_l $20, anim_box_land
                fm_end
