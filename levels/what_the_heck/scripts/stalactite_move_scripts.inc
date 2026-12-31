; Сталактит разбивается при контакте с поверхностью.
stalactite_fall_script:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, stalactite_fall_script
                fm_sound $2A
                fm_set_b screen_shake_phase, 1
                fm_spawn 0, object_small_explode, 0, 0, 0, 0
                fm_delete
