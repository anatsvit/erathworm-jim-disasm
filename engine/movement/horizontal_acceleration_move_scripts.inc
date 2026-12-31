; Горизонтальный разгон до 5 пикселей за кадр. Прямых ссылок на начало не найдено.
horizontal_acceleration_script:
                fm_step 2, 0
                fm_hold 19
                fm_step 1, 0
                fm_hold 19
                fm_step 2, 0
                fm_hold 19
                fm_step 3, 0
                fm_hold 19
                fm_step 4, 0
                fm_hold 19
                fm_step 5, 0

horizontal_speed_5_loop:
                fm_step 5, 0
                fm_goto horizontal_speed_5_loop
