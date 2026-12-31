; Финальная сцена ($1ACACC–$1ACCBF). Фазы задаёт ure_the_best_state.
ending_jim_move:
                fm_step 0, 0
                fm_hold 49
                fm_step 0, 0
                fm_hold 119
                fm_step 0, 0

ending_jim_walk:
                fm_step 3, 0
                fm_if_obj_w FM_LE, 2, $DC, ending_jim_walk
                fm_set_b ure_the_best_state, 1

ending_jim_wait_crown:
                fm_step 0, 0
                fm_if_b FM_LE, ure_the_best_state, 5, ending_jim_wait_crown

ending_jim_return:
                fm_step 0, 0
                fm_if_obj_w FM_GT, 2, $50, ending_jim_return

ending_jim_wait_cow:
                fm_step 0, 0
                fm_if_b FM_LE, ure_the_best_state, $A, ending_jim_wait_cow
                fm_set_obj_b 9, 0
                fm_step 64, 0
                fm_hold 99
                fm_step 0, 0
                fm_hold 99
                fm_step 0, 0
                fm_hold 99
                fm_step 0, 0
                fm_end

; Корова меняет анимацию объекта 02 при падении.
ending_cow_move:
                fm_step 0, 0
                fm_if_b FM_LE, ure_the_best_state, 2, ending_cow_move
                fm_sound $19
                fm_hold 29
                fm_step 0, 0

ending_cow_fall:
                fm_step 0, 6
                fm_if_obj_w FM_LE, 4, $156, ending_cow_fall
                fm_set_l obj_02_anim_ptr, anim_princess_cow_impact
                fm_set_b obj_02+$37, 0
                fm_set_b ure_the_best_state, 4

ending_cow_impact:
                fm_step 0, 6
                fm_if_obj_w FM_LE, 4, $174, ending_cow_impact
                fm_sound $29
                fm_set_b screen_shake_phase, 1

ending_cow_wait:
                fm_step 0, 0
                fm_if_b FM_LE, ure_the_best_state, 9, ending_cow_wait
                fm_gosub ending_shake
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 4

ending_cow_splash:
                fm_step 0, 6
                fm_if_obj_w FM_LE, 4, $210, ending_cow_splash
                fm_spawn 1, object_water_after_fall, 0, -80, 0, 0
                fm_spawn 1, object_water_after_fall, 32, -81, 0, 0
                fm_spawn 1, object_water_after_fall, 16, -82, 0, 0
                fm_step 0, 7
                fm_step 0, 8
                fm_step 0, 9

ending_cow_sink:
                fm_step 0, 10
                fm_if_obj_w FM_LE, 4, $230, ending_cow_sink
                fm_hold 99
                fm_step 0, 0
                fm_hold 119
                fm_step 0, 0
                fm_hold 59
                fm_step 0, 0
                fm_set_b ure_the_best_state, $B
                fm_step 0, 0
                fm_delete

ending_princess_move:
                fm_step 0, 0
                fm_if_b FM_LE, ure_the_best_state, 9, ending_princess_move
                fm_gosub ending_shake

ending_debris_fall:
                fm_step 0, 1
                fm_step 0, 2
                fm_step 0, 4

ending_debris_fall_loop:
                fm_step 0, 6
                fm_if_obj_w FM_LE, 4, $230, ending_debris_fall_loop
                fm_delete

; Общее покачивание для коровы и принцессы.
ending_shake:
                fm_step 0, 2
                fm_step 0, 2
                fm_step 0, -2
                fm_step 0, -2
                fm_step 0, -2
                fm_step 0, -2
                fm_step 0, 2
                fm_step 0, 2
                fm_step 0, -2
                fm_step 0, -2
                fm_step 0, 2
                fm_step 0, 2
                fm_step 0, 2
                fm_step 0, 2
                fm_step 0, -2
                fm_step 0, -2
                fm_return

; Корона. Скорости по X и Y записываются в поля +$18 и +$1A.
ending_crown_move:
                fm_step 0, 0
                fm_call obj_enable_gravity
                fm_set_obj_w $18, $F840
                fm_set_obj_w $1A, $F300

ending_crown_first_bounce:
                fm_step 0, 0
                fm_if_obj_w FM_LE, 4, $198, ending_crown_first_bounce
                fm_sound $2D
                fm_set_obj_w $18, $FCF0
                fm_set_obj_w $1A, $F700
                fm_hold 9
                fm_step 0, 0

ending_crown_land:
                fm_step 0, 0
                fm_if_obj_w FM_LE, 4, $198, ending_crown_land
                fm_sound $2D
                fm_set_obj_w $18, 0
                fm_set_obj_w $1A, 0
                fm_set_b ure_the_best_state, 5
                fm_call obj_disable_gravity
                fm_spawn 1, object_gleam, 3, -5, 0, ending_gleam_move

ending_gleam_move:
                fm_step 0, -3
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 3
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -2
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 2

ending_gleam_wait:
                fm_step 0, 0
                fm_if_b FM_LE, ure_the_best_state, $B, ending_gleam_wait
                fm_delete
