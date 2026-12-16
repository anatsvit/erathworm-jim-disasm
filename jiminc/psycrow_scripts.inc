; Psy-Crow. Скрипты движения босса и крюка ($1AC454–$1AC5E1).

; Полёт по замкнутой траектории. За 180 кадров сумма смещений по обеим осям равна нулю.
psycrow_flight_script:
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -2
                fm_step -1, -1
                fm_step 0, -1
                fm_hold 4
                fm_step -1, -1
                fm_step 0, -1
                fm_hold 5
                fm_step -1, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step -1, -1
                fm_step -1, 0
                fm_step 0, -1
                fm_step -1, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step -1, 0
                fm_step -1, -1
                fm_step -1, -1
                fm_step -1, 0
                fm_step -1, -1
                fm_step -1, 0
                fm_step -1, -1
                fm_step -1, 0
                fm_step -1, -1
                fm_step -1, 0
                fm_step -1, -1
                fm_hold 2
                fm_step -1, 0
                fm_step -2, -1
                fm_hold 2
                fm_step -1, 0
                fm_step -2, 0
                fm_hold 2
                fm_step -1, 0
                fm_step -2, 0
                fm_step -1, 0
                fm_step -1, 0
                fm_step -2, 0
                fm_step -1, 0
                fm_step -1, 1
                fm_step -1, 0
                fm_step -1, 1
                fm_step -1, 0
                fm_hold 2
                fm_step -1, 1
                fm_step 0, 0
                fm_step -1, 1
                fm_step -1, 1
                fm_step -1, 2
                fm_step 0, 1
                fm_step -1, 1
                fm_step -1, 1
                fm_step 0, 1
                fm_step -1, 2
                fm_step -1, 1
                fm_step 0, 1
                fm_step -1, 2
                fm_step -1, 1
                fm_step -1, 1
                fm_step -1, 2
                fm_step -1, 1
                fm_step -1, 1
                fm_step -1, 2
                fm_step -1, 1
                fm_step -1, 1
                fm_step -1, 2
                fm_step -1, 1
                fm_step 0, 1
                fm_step -1, 1
                fm_step 0, 2
                fm_step -1, 1
                fm_hold 2
                fm_step 0, 1
                fm_step 1, 1
                fm_step 0, 1
                fm_step 1, 1
                fm_step 1, 1
                fm_step 0, 1
                fm_step 1, 1
                fm_step 1, 1
                fm_step 2, 2
                fm_hold 2
                fm_step 1, 1
                fm_step 1, 2
                fm_step 1, 1
                fm_hold 2
                fm_step 1, 2
                fm_step 0, 1
                fm_step 1, 2
                fm_step 1, 2
                fm_step 0, 2
                fm_step 1, 2
                fm_step 1, 2
                fm_step 0, 2
                fm_step 1, 1
                fm_step 1, 2
                fm_step 0, 1
                fm_hold 2
                fm_step 1, 1
                fm_step 1, 0
                fm_step 1, 1
                fm_step 2, 0
                fm_step 1, 0
                fm_step 1, -1
                fm_step 2, 0
                fm_step 1, 0
                fm_step 2, -1
                fm_step 2, -1
                fm_step 1, 0
                fm_step 2, -1
                fm_step 2, 0
                fm_step 2, -1
                fm_step 1, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_step 1, 0
                fm_step 2, 0
                fm_step 2, 1
                fm_step 1, 0
                fm_step 2, 0
                fm_step 1, 1
                fm_step 2, 0
                fm_step 1, 1
                fm_step 2, 0
                fm_hold 3
                fm_step 1, 0
                fm_step 1, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 1, -2
                fm_step 0, -1
                fm_step 1, -2
                fm_hold 3
                fm_step 0, -2
                fm_step 0, -1
                fm_step 1, -2
                fm_hold 2
                fm_step 0, -2
                fm_step 0, -1
                fm_step 1, -2
                fm_step 0, -1
                fm_step 0, -2
                fm_step 1, -1
                fm_step 0, -2
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 1, -2
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_goto psycrow_flight_script

; При поражении анимация переключает босса на этот скрипт (psycrow_state = 9).
psycrow_defeat_script:
                fm_step 1, 0
                fm_step 1, 0
                fm_step 1, 0
                fm_step 1, 0
                fm_step 2, -1
                fm_step 2, -1
                fm_step 2, -1
                fm_step 3, -2
                fm_call obj_allow_offscreen_despawn
psycrow_defeat_fly_loop:
                fm_step 2, -3
                fm_add_obj_w $18, $50
                fm_if_obj_w FM_GT, 4, $80, psycrow_defeat_fly_loop
                fm_hold 59
                fm_step 0, 0
                fm_delete

; Крюк ждёт установки бита 4 в поле объекта +7.
psycrow_hook_script:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, psycrow_hook_script
                fm_sound $2D
                fm_call obj_disable_ground_stop
                fm_call obj_enable_gravity
                fm_end
