; Продолжение предыдущего скрипта. Скорость падения растёт от 1 до 4 пикселей за кадр.
popup_fall_alt_1px:
                fm_step 0, 1
                fm_rand_goto 154, popup_fall_alt_1px

popup_fall_alt_2px:
                fm_step 0, 2
                fm_rand_goto 154, popup_fall_alt_2px

popup_fall_alt_3px:
                fm_step 0, 3
                fm_rand_goto 154, popup_fall_alt_3px
                fm_call obj_enable_gravity
                fm_loop 21
                fm_step 0, 4
                fm_next
                fm_delete
