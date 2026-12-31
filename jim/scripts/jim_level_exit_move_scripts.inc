; Выход за правую границу экрана. Сначала фиксируем камеру.
jim_level_exit_script:
                fm_step 0, 0
                fm_call lock_camera_at_current_position
                fm_set_b jim_state, $48

jim_level_exit_loop:
                fm_step 0, 0
                fm_call move_jim_to_level_exit
                fm_if_w FM_LE, jim_collider_x, $13F, jim_level_exit_loop
                fm_loop 59
                fm_step 0, 0
                fm_step 0, 0
                fm_next
                fm_set_b level_end_timer, $FF
                fm_end
