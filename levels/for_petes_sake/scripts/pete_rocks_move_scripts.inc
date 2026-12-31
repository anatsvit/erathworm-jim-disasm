; Камнепад на уровне Пита. Вариант выбирает pete_level_events.
pete_small_rock_fall:
                fm_step -3, 4
                fm_if_obj_bit_clr 7, 4, pete_small_rock_fall
                fm_set_obj_b 0, $86
                fm_set_obj_w $1A, $FC00
                fm_call obj_enable_gravity
                fm_call obj_disable_ground_stop

pete_small_rock_bounce:
                fm_step -3, 0
                fm_goto pete_small_rock_bounce

pete_medium_rock_fall:
                fm_step -5, 6
                fm_if_obj_bit_clr 7, 4, pete_medium_rock_fall
                fm_set_obj_b 0, $86
                fm_sound $29
                fm_set_obj_w $1A, $FC00
                fm_call obj_enable_gravity
                fm_call obj_disable_ground_stop

pete_medium_rock_bounce:
                fm_step -3, 0
                fm_goto pete_medium_rock_bounce

pete_large_rock_fall:
                fm_step -6, 7
                fm_if_obj_bit_clr 7, 4, pete_large_rock_fall
                fm_set_obj_b 0, $86
                fm_sound $4A
                fm_set_obj_w $1A, 0
                fm_call obj_disable_ground_stop
                fm_set_obj_l $20, anim_big_skyrock_impact

pete_large_rock_slide:
                fm_step -2, 0
                fm_goto pete_large_rock_slide
