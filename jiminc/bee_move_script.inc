; Полёт пчелы (object_bee), $1A47A4–$1A4A09.
; При создании пчела начинает полёт с одной из трёх промежуточных точек
; или с начала цикла. Дальше все пчёлы повторяют общую траекторию.

bee_move_script:
                fm_step 0, 0
                fm_rand_goto $5E, bee_flight_entry_1
                fm_rand_goto $5E, bee_flight_entry_2
                fm_rand_goto $5E, bee_flight_entry_3

bee_flight_loop:
                fm_loop 1
                fm_step -4, 0
                fm_step -3, 0
                fm_step -3, -1
                fm_step -2, -1
                fm_step -2, -1
                fm_step -2, -2
                fm_step -1, -2
                fm_chase_jim 2, 0, 0
                fm_step 0, -2
                fm_step -1, -3
                fm_step 1, -2
                fm_step 0, -3
                fm_step 2, -3
                fm_step 1, -4
                fm_step 3, -3
                fm_step 2, -4
                fm_step 3, -3
                fm_step 3, -4
                fm_step 3, -4
                fm_step 3, -3
                fm_step 2, -4
                fm_step 2, -3
                fm_step 2, -4
                fm_step 0, -3
                fm_chase_jim 2, 0, 0
                fm_step 0, -3
                fm_step -2, -3
                fm_step -2, -2

bee_flight_entry_1:
                fm_step -4, -2
                fm_step -5, -2
                fm_step -5, -1
                fm_step -6, -1
                fm_step -7, -1
                fm_chase_jim 1, 0, 0
                fm_step -7, 0
                fm_step -6, 0
                fm_step -7, 0
                fm_step -6, 1
                fm_step -6, 1
                fm_step -5, 2
                fm_chase_jim 2, 0, 0
                fm_step -5, 2
                fm_step -3, 3
                fm_step -2, 2

bee_flight_entry_2:
                fm_step -1, 4
                fm_step 0, 3
                fm_step 0, 4
                fm_step 1, 4
                fm_hold 5
                fm_step 2, 4
                fm_step 2, 3
                fm_step 1, 4
                fm_step 1, 2
                fm_step 0, 3
                fm_step 0, 2
                fm_step 0, 2
                fm_step -1, 2
                fm_step -2, 1
                fm_chase_jim 2, 0, 0
                fm_step -1, 1
                fm_step -2, 0
                fm_step -3, 1

bee_flight_entry_3:
                fm_step -2, -1
                fm_step -4, 0
                fm_step -3, -1
                fm_step -4, -1
                fm_hold 2
                fm_step -4, -2
                fm_step -5, -1
                fm_step -4, -2
                fm_step -5, -2
                fm_hold 2
                fm_step -4, -1
                fm_chase_jim 2, 0, 0
                fm_step -4, 0
                fm_step -4, 1
                fm_step -3, 1
                fm_step -2, 3
                fm_step -2, 2
                fm_step -2, 4
                fm_step -1, 4
                fm_step -1, 4
                fm_chase_jim 2, 0, 0
                fm_step 0, 4
                fm_step 0, 5
                fm_step 0, 4
                fm_step 1, 4
                fm_step 2, 4
                fm_step 2, 4
                fm_step 2, 3
                fm_step 3, 2
                fm_step 4, 1
                fm_step 3, 1
                fm_step 5, 1
                fm_chase_jim 1, 0, 0
                fm_step 4, 0
                fm_step 4, 0
                fm_step 5, -1
                fm_step 5, 0
                fm_step 5, -1
                fm_step 4, -1
                fm_step 4, -1
                fm_step 5, 0
                fm_chase_jim 1, 0, 0
                fm_step 4, 0
                fm_step 3, 0
                fm_step 3, 1
                fm_step 3, 1
                fm_step 2, 1
                fm_step 2, 2
                fm_step 1, 1
                fm_step 1, 2
                fm_chase_jim 2, 0, 0
                fm_step 0, 2
                fm_step 0, 3
                fm_step -1, 2
                fm_step -2, 2
                fm_step -2, 2
                fm_step -2, 3
                fm_hold 2
                fm_step -4, 2
                fm_chase_jim 1, 0, 0
                fm_step -4, 1
                fm_hold 2
                fm_step -5, 2
                fm_step -4, 2
                fm_step -5, 2
                fm_step -4, 2
                fm_step -3, 3
                fm_step -3, 2
                fm_chase_jim 1, 0, 0
                fm_step -2, 3
                fm_step -1, 3
                fm_step -1, 3
                fm_step 1, 3
                fm_step 1, 4
                fm_step 1, 3
                fm_step 2, 3
                fm_step 3, 3
                fm_step 3, 2
                fm_step 3, 3
                fm_step 3, 1
                fm_step 4, 1
                fm_step 3, 1
                fm_chase_jim 2, 0, 0
                fm_step 4, 0
                fm_step 3, -1
                fm_step 4, -1
                fm_step 3, -2
                fm_hold 3
                fm_step 3, -3
                fm_step 3, -4
                fm_step 3, -3
                fm_step 3, -3
                fm_step 3, -4
                fm_step 3, -2
                fm_chase_jim 1, 0, 0
                fm_step 3, -3
                fm_step 3, -2
                fm_step 3, -2
                fm_step 3, -1
                fm_step 2, -1
                fm_step 3, 0
                fm_step 3, -1
                fm_step 3, 1
                fm_chase_jim 2, 0, 0
                fm_step 2, 0
                fm_step 3, 2
                fm_step 3, 1
                fm_step 2, 2
                fm_step 3, 2
                fm_step 3, 3
                fm_step 2, 2
                fm_step 3, 4
                fm_step 2, 3
                fm_chase_jim 1, 0, 0
                fm_step 3, 3
                fm_step 2, 3
                fm_step 3, 4
                fm_step 3, 3
                fm_step 3, 2
                fm_step 3, 3
                fm_step 3, 2
                fm_step 3, 1
                fm_step 3, 1
                fm_chase_jim 2, 0, 0
                fm_step 4, 0
                fm_step 4, 0
                fm_step 3, -2
                fm_step 4, -1
                fm_step 3, -2
                fm_step 4, -2
                fm_step 2, -3
                fm_step 3, -3
                fm_step 2, -3
                fm_step 1, -3
                fm_step 1, -3
                fm_step 0, -3
                fm_chase_jim 2, 0, 0
                fm_step -1, -3
                fm_step -2, -3
                fm_step -3, -2
                fm_step -3, -2
                fm_step -4, -3
                fm_step -4, -2
                fm_step -5, -2
                fm_step -5, -2
                fm_step -5, -1
                fm_step -5, -2
                fm_hold 3
                fm_step -4, -2
                fm_step -2, -3
                fm_step -2, -2
                fm_step -1, -3
                fm_step -1, -2
                fm_step 0, -2
                fm_step 0, -3
                fm_step 2, -2
                fm_chase_jim 2, 0, 0
                fm_step 1, -2
                fm_step 2, -2
                fm_step 3, -1
                fm_step 3, -2
                fm_step 4, -1
                fm_step 4, 0
                fm_step 4, 0
                fm_hold 3
                fm_step 5, 0
                fm_step 5, 1
                fm_step 5, 0
                fm_step 5, 0
                fm_step 5, -1
                fm_step 4, -1
                fm_step 4, -1
                fm_step 4, -2
                fm_chase_jim 1, 0, 0
                fm_step 3, -3
                fm_step 2, -3
                fm_step 2, -4
                fm_step 2, -4
                fm_step 0, -4
                fm_step 1, -5
                fm_step 0, -4
                fm_step -1, -5
                fm_step -1, -4
                fm_chase_jim 2, 0, 0
                fm_step -2, -4
                fm_step -2, -4
                fm_step -2, -2
                fm_step -3, -3
                fm_step -4, -1
                fm_step -4, -1
                fm_step -4, 1
                fm_step -4, 0
                fm_step -5, 2
                fm_chase_jim 2, 0, 0
                fm_step -5, 2
                fm_step -6, 2
                fm_step -5, 3
                fm_step -6, 3
                fm_step -6, 4
                fm_step -6, 3
                fm_step -6, 4
                fm_step -6, 4
                fm_set_obj_b $3C, 0
                fm_next
                fm_call obj_enable_gravity
                fm_goto bee_flight_loop
