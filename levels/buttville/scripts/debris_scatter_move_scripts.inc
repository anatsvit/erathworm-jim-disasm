; Случайная начальная скорость обломков.
debris_scatter_script:
                fm_step 0, 0
                fm_call randomize_debris_velocity

debris_drift_loop:
                fm_step 1, 0
                fm_if_obj_bit_clr 7, 4, debris_drift_loop
                fm_set_obj_l $20, anim_buttville_debris_impact
                fm_end

crab_debris_fall:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, crab_debris_fall
                fm_set_obj_l $20, anim_buttville_debris_impact
                fm_end
