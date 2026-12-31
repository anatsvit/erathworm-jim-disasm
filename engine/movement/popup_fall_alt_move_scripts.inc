; $1A31C6..$1A3207. Мигание как у fmove_popup_fall, но последний цикл падения длиннее.
popup_fall_alt:
                fm_step 0, 0
                fm_step 0, 0
                fm_loop 3
                fm_call obj_hide_sprite
                fm_hold 5
                fm_step 0, 0
                fm_call obj_show_sprite
                fm_hold 11
                fm_step 0, 0
                fm_next

; Скорость падения растёт от 1 до 4 пикселей за кадр.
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
