; Разгон по горизонтали. Прямая ссылка на начало не найдена.
ground_run_accelerate:
                fm_step 1, 0
                fm_step 1, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_step 3, 0
                fm_step 3, 0

ground_run_loop:
                fm_step 4, 0
                fm_if_obj_bit_set 7, 4, ground_run_loop

ground_wait_contact:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, ground_wait_contact
                fm_goto ground_run_loop
