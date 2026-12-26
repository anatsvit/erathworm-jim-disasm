; Evil the Cat ($1ACE8A–$1ACFD9). Снаряд создаёт огонь при столкновении или достижении границы.
evil_cat_projectile_move:
                fm_step 4, 1
                fm_if_obj_bit_set 7, 4, evil_cat_projectile_impact
                fm_if_obj_w FM_GT, 2, $44, evil_cat_projectile_move

evil_cat_projectile_impact:
                fm_spawn 0, object_evilcat_moving_flame, 0, 0, 0, 0
                fm_set_b screen_shake_phase, $10
                fm_delete

; Огонь движется вправо и регистрирует попадание при X > $14E.
evil_cat_flame_move:
                fm_step 0, 0
                fm_set_obj_b 9, 0

evil_cat_flame_advance:
                fm_step 3, 0
                fm_if_obj_w FM_LE, 2, $14E, evil_cat_flame_advance
                fm_add_b evil_cat_hit_pending, 1
                fm_spawn 1, object_small_explode, -10, 0, 0, 0
                fm_spawn 1, object_smoke, -10, -20, 0, 0
                fm_delete

evil_cat_fire_wait:
                fm_step 0, 0
                fm_rand_goto 246, evil_cat_fire_wait
                fm_hold 19
                fm_step 3, 0
                fm_call obj_allow_offscreen_despawn

evil_cat_fire_loop:
                fm_step 3, 0
                fm_goto evil_cat_fire_loop

evil_cat_fall:
                fm_step 1, 0
                fm_if_obj_bit_clr 7, 4, evil_cat_fall

evil_cat_run:
                fm_step 4, 0
                fm_goto evil_cat_run

; Скорость души зависит от точки появления. При приземлении все варианты переходят к одной анимации.
evil_cat_soul_speed_4:
                fm_step 4, 0
                fm_if_obj_bit_clr 7, 4, evil_cat_soul_speed_4
                fm_goto evil_cat_soul_land

evil_cat_soul_speed_3:
                fm_step 3, 0
                fm_if_obj_bit_clr 7, 4, evil_cat_soul_speed_3
                fm_goto evil_cat_soul_land

evil_cat_soul_speed_2:
                fm_step 2, 0
                fm_if_obj_bit_clr 7, 4, evil_cat_soul_speed_2
                fm_goto evil_cat_soul_land

evil_cat_soul_speed_1:
                fm_step 1, 0
                fm_if_obj_bit_clr 7, 4, evil_cat_soul_speed_1

evil_cat_soul_land:
                fm_set_obj_l $20, anim_evilcat_soul_bounce
                fm_end

evil_cat_soul_jump:
                fm_step 2, 0
                fm_goto evil_cat_soul_jump

; Душа Evil the Cat поднимается с покачиванием.
evil_cat_soul_rise:
                fm_step 0, -1
                fm_step 1, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 1, -1
                fm_step 0, -1
                fm_goto evil_cat_soul_rise
