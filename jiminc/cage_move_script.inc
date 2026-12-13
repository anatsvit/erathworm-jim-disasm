; Level 5. Маршрут клетки и управление инкубаторами ($1A3AF4–$1A3ECF).
; На 40 кадров задаём порог для проверки случайного числа, затем отключаем инкубатор.
fm_cage_incubator macro addr,chance
        fm_sound $3B
        fm_set_b addr, chance
        fm_hold 39
        fm_step 0, 0
        fm_set_b addr, 0
        endm

; Запускается из collision_with_cage.
cage_move_script:
                fm_step 0, 0
                fm_loop 17
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, -2
                    fm_step 1, -1
                    fm_step 1, 0
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, 1
                fm_next
                fm_gosub cage_bounce

                fm_hold 79
                fm_step 0, 2
                fm_gosub cage_bounce

; Первая остановка. Каждый из восьми инкубаторов включается по очереди.
                fm_cage_incubator incubator_up_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_right_up_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_right_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_right_down_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_down_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_left_down_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_left_egg_chance, $64
                fm_hold 5
                fm_step 0, 0
                fm_cage_incubator incubator_left_up_egg_chance, $64
                fm_hold 4
                fm_step 0, 0
                fm_loop 1
                    fm_cage_incubator incubator_down_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_right_down_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_left_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_left_up_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_up_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_right_up_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_right_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_left_down_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                fm_next
                fm_gosub cage_bounce

                fm_loop 12
                    fm_step -1, 0
                    fm_step -1, 0
                    fm_step -1, 0
                    fm_step -1, 0
                    fm_step -1, 0
                    fm_step -1, 0
                    fm_step -1, 0
                    fm_step -1, 1
                    fm_step -1, 0
                    fm_step -1, 1
                    fm_step -1, -1
                    fm_step -1, 0
                    fm_step -1, 1
                    fm_step -1, 2
                    fm_step -1, 2
                    fm_step -1, 2
                fm_next
                fm_gosub cage_bounce

                fm_hold 79
                fm_step 0, 2
                fm_gosub cage_bounce

                fm_loop 5
                    fm_step -1, 1
                    fm_step -1, 1
                    fm_step -1, 1
                    fm_step -1, 1
                    fm_step -1, 1
                    fm_step -1, 1
                    fm_step -1, -1
                    fm_step -1, 0
                    fm_step -1, 1
                    fm_step -1, 2
                    fm_step -1, 2
                    fm_step -1, 2
                fm_next
                fm_gosub cage_bounce

                fm_loop 18
                    fm_step 0, 1
                    fm_step 0, 1
                    fm_step 0, -1
                    fm_step 0, 0
                    fm_step 0, 1
                    fm_step 0, 2
                    fm_step 0, 2
                    fm_step 0, 2
                fm_next
                fm_gosub cage_bounce

                fm_loop 43
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, -2
                    fm_step 1, -1
                    fm_step 1, 0
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, 1
                fm_next
                fm_gosub cage_bounce

                fm_loop 7
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -3
                    fm_step 0, -2
                    fm_step 0, -1
                    fm_step 0, 0
                    fm_step 0, 0
                    fm_step 0, 0
                fm_next
                fm_gosub cage_bounce

                fm_loop 11
                    fm_step 1, -2
                    fm_step 1, -2
                    fm_step 1, -2
                    fm_step 1, -2
                    fm_step 1, -2
                    fm_step 1, -2
                    fm_step 1, -4
                    fm_step 1, -3
                    fm_step 1, -2
                    fm_step 1, -1
                    fm_step 1, -1
                    fm_step 1, -1
                fm_next
                fm_gosub cage_bounce

                fm_loop 18
                    fm_step 0, -1
                    fm_step 0, -1
                    fm_step 0, -3
                    fm_step 0, -2
                    fm_step 0, -1
                    fm_step 0, 0
                    fm_step 0, 0
                    fm_step 0, 0
                fm_next
                fm_gosub cage_bounce

                fm_loop 16
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, -2
                    fm_step 1, -1
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, 1
                fm_next
                fm_gosub cage_bounce

                fm_loop 63
                    fm_step 0, 1
                fm_next
                fm_gosub cage_bounce

; Вторая остановка. Четыре серии по семь включений.
                fm_loop 3
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_right_down_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_left_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_left_up_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_up_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_right_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_left_down_egg_chance, $C8
                    fm_hold 5
                    fm_step 0, 0
                    fm_cage_incubator incubator_right_up_egg_chance, $C8
                fm_next
                fm_loop 23
                    fm_step 1, 0
                    fm_step 1, -1
                    fm_step 1, 0
                    fm_step 1, -1
                    fm_step 1, 0
                    fm_step 1, -1
                    fm_step 1, -2
                    fm_step 1, -2
                    fm_step 1, 0
                    fm_step 1, 0
                    fm_step 1, 1
                    fm_step 1, 0
                fm_next
                fm_gosub cage_bounce

                fm_loop 87
                    fm_step 0, 1
                    fm_step 0, 1
                fm_next

; На последнем участке одновременно работают три инкубатора.
                fm_sound $3B
                fm_set_b incubator_right_egg_chance, $64
                fm_set_b incubator_up_egg_chance, $64
                fm_set_b incubator_left_egg_chance, $64
                fm_loop 7
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, 1
                    fm_step 1, -1
                    fm_step 1, 0
                    fm_step 1, 1
                    fm_step 1, 2
                    fm_step 1, 2
                    fm_step 1, 2
                fm_next
                fm_gosub cage_bounce

                fm_set_obj_b 0, $86
                fm_hold 59
                fm_step 0, 0
                fm_delete

; Покачивание клетки и остановка на 30 кадров.
cage_bounce:
                fm_step 0, -2
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 1
                fm_step 0, 1
                fm_hold 29
                fm_step 0, 0
                fm_return
