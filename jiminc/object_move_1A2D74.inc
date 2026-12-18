; Movement scripts $1A2D74..$1A2F1D. See src/move_script.inc.

; dog_try_start_run
dog_run_accelerate:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 1, 0
                fm_step 1, 0
                fm_step 2, 0
                fm_step 2, 0
                fm_step 3, 0
                fm_step 3, 0
                fm_hold 4
                fm_step 4, 0

dog_run_loop:
                fm_step 5, 0
                fm_goto dog_run_loop

; collision_with_diamond
diamond_platform_bounce:
                fm_step 0, 3
                fm_step 0, 2
                fm_step 0, 1
                fm_hold 2
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_end

; fire_to_chicken_fly_boss: object_gun / object_bomb
chicken_boss_pickup_hover:
                fm_step 0, 0
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_spawn 0, object_prize_stars, 0, 0, 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_goto chicken_boss_pickup_hover

; object_green_goose
green_goose_hover:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1

green_goose_pause_top:
                fm_step 0, 0
                fm_step 0, 0
                fm_rand_goto $9A, green_goose_pause_top
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1

green_goose_pause_bottom:
                fm_step 0, 0
                fm_step 0, 0
                fm_rand_goto $9A, green_goose_pause_bottom
                fm_goto green_goose_hover

; spawn_emerald_lift
emerald_lift_wait:
                fm_step 0, 0
                fm_if_b FM_EQ, jim_ride_obj_id, 0, emerald_lift_wait

emerald_lift_cycle:
                fm_loop 87
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_step 0, -1
                fm_next
                fm_hold 25
                fm_step 0, -1
                fm_hold 7
                fm_step 0, 0
                fm_hold 12
                fm_step 0, 1
                fm_loop 87
                fm_step 0, 2
                fm_step 0, 2
                fm_next
                fm_hold 12
                fm_step 0, 1
                fm_hold 7
                fm_step 0, 0
                fm_goto emerald_lift_cycle
