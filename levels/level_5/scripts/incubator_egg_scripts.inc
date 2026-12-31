; Яйца инкубаторов. Для левой и правой стороны используется один скрипт с отражением по X.
incubator_egg_horizontal:
                fm_step 1, 0
                fm_hold 3
                fm_step 1, 0
                fm_hold 3
                fm_step 2, 0
                fm_hold 3
                fm_step 3, 0
                fm_hold 3
                fm_step 4, 0
                fm_hold 3
                fm_step 5, 0

incubator_egg_horizontal_check:
                fm_step 6, 0
                fm_if_obj_bit_set 7, 4, incubator_egg_horizontal_check
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity
                fm_hold 3
                fm_step 6, 0
                fm_hold 3
                fm_step 5, 0

incubator_egg_horizontal_glide:
                fm_step 4, 0
                fm_goto incubator_egg_horizontal_glide

incubator_egg_up:
                fm_step 1, 1
                fm_hold 3
                fm_step 1, 1
                fm_hold 3
                fm_step 2, 2
                fm_hold 3
                fm_step 3, 3

incubator_egg_up_check:
                fm_step 4, 4
                fm_if_obj_bit_set 7, 4, incubator_egg_up_check
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity

incubator_egg_up_glide:
                fm_step 3, 3
                fm_goto incubator_egg_up_glide

incubator_egg_down:
                fm_step 1, 0
                fm_hold 3
                fm_step 1, 0
                fm_hold 3
                fm_step 2, 0
                fm_hold 3
                fm_step 3, 0
                fm_hold 3
                fm_step 4, 0
                fm_hold 3
                fm_step 5, 0
                fm_hold 3
                fm_step 6, 0

incubator_egg_down_check:
                fm_step 7, 0
                fm_if_obj_bit_set 7, 4, incubator_egg_down_check
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity
                fm_hold 3
                fm_step 6, 0
                fm_hold 3
                fm_step 5, 0

incubator_egg_down_glide:
                fm_step 4, 0
                fm_goto incubator_egg_down_glide
