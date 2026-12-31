casing_launch_back:
                fm_step 0, 0
                fm_call casing_random_launch_back

casing_back_fall:
                fm_step -1, 0
                fm_if_obj_bit_clr 7, 4, casing_back_fall
                fm_call debris_random_bounce_up
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity

casing_back_slide:
                fm_step -1, 0
                fm_goto casing_back_slide

casing_launch_forward:
                fm_step 0, 0
                fm_call casing_random_launch_forward

casing_forward_fall:
                fm_step 1, 0
                fm_if_obj_bit_clr 7, 4, casing_forward_fall
                fm_call debris_random_bounce_up
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity

casing_forward_slide:
                fm_step 1, 0
                fm_goto casing_forward_slide
