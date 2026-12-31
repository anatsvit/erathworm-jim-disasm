; Случайный выбор эффекта при победе над королевой.
queen_explosion_loop:
                fm_step 0, 0
                fm_step 0, 0
                fm_rand_goto 74, queen_explosion_spiral
                fm_rand_goto 74, queen_explosion_small
                fm_spawn 1, object_queen_explosion_debris, 0, 0, 0, 0
                fm_goto queen_explosion_loop

queen_explosion_spiral:
                fm_spawn 1, object_spiral_explode, 0, 0, 0, 0
                fm_goto queen_explosion_loop

queen_explosion_small:
                fm_spawn 1, object_small_explode, 0, 0, 0, 0
                fm_goto queen_explosion_loop
