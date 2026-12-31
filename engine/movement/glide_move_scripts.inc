; Подъём с переходом в горизонтальное движение. Прямая ссылка не найдена.
rise_then_glide:
                fm_step 0, 0
                fm_hold 17
                fm_step 0, 0
                fm_hold 15
                fm_step 0, -1
                fm_set_obj_b 9, $FF

flipped_glide_loop:
                fm_hold 7
                fm_step 2, 0
                fm_goto flipped_glide_loop

