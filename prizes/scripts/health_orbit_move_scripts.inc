health_atom_bob:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, -1
                fm_step 0, 0
                fm_step 0, 0
                fm_goto health_atom_bob

; Один оборот атома. В ходе движения меняется бит 7 поля +$3C.
health_atom_orbit:
                fm_step 0, -1
                fm_step -1, -1
                fm_step 0, -1
                fm_hold 2
                fm_step -1, -1
                fm_step -1, 0
                fm_step -2, -1
                fm_step -2, 0
                fm_step -2, -1
                fm_step -2, 0
                fm_step -2, -1
                fm_step -3, 0
                fm_step -3, 0
                fm_hold 3
                fm_step -2, 0
                fm_step -3, 0
                fm_step -2, 0
                fm_step -2, 1
                fm_step -3, 0
                fm_step -2, 1
                fm_step -2, 0
                fm_step -2, 1
                fm_step -1, 0
                fm_hold 2
                fm_step -1, 1
                fm_step 0, 1
                fm_step -1, 1
                fm_step 0, 1
                fm_step 0, 1
                fm_step 1, 1
                fm_step 0, 0
                fm_call obj_draw_in_first_pass
                fm_hold 2
                fm_step 1, 1
                fm_step 1, 0
                fm_step 2, 1
                fm_step 2, 0
                fm_step 2, 1
                fm_step 2, 0
                fm_step 2, 0
                fm_step 3, 1
                fm_step 3, 0
                fm_step 2, 1
                fm_step 2, 0
                fm_step 2, 0
                fm_step 2, -1
                fm_step 3, 0
                fm_step 2, -1
                fm_step 2, 0
                fm_step 3, 0
                fm_step 2, -1
                fm_step 2, 0
                fm_step 2, -1
                fm_step 1, 0
                fm_hold 2
                fm_step 1, -1
                fm_step 0, 0
                fm_call obj_draw_in_second_pass
                fm_step 1, -1
                fm_step 0, -1
                fm_return
