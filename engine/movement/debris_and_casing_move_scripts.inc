; Начальный бросок вверх используется и для гильзы, и для клюва вороны.
debris_launch_up:
                fm_step -2, 0
                fm_call debris_random_launch_up

debris_wait_ground:
                fm_step -2, 0
                fm_if_obj_bit_clr 7, 4, debris_wait_ground
                fm_call debris_random_bounce_up
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity

debris_slide:
                fm_step -1, 0
                fm_goto debris_slide

