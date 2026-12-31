; Andy Asteroids. Победа. Обе записи X сохранены в исходном порядке.
andy_win_script:
                fm_step 0, 0
                fm_set_obj_b 9, 0
                fm_set_obj_w 2, $1E0
                fm_set_obj_w 2, $140

andy_win_loop:
                fm_step 0, 0
                fm_call andy_win_flight_step
                fm_if_obj_w FM_NE, 2, $1C0, andy_win_loop
                fm_set_b level_end_timer, $FF
                fm_stop_anim

; Andy Asteroids. Поражение.
andy_loss_script:
                fm_step 0, 0
                fm_call andy_loss_flight_step
                fm_if_obj_w FM_NE, $52, 0, andy_loss_script
                fm_set_b level_end_timer, $FF
                fm_stop_anim
