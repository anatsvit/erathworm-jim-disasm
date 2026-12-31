; Глаза Джима в темноте. За 32 кадра возвращаются в исходную точку.
jim_eyes_move_script:
                fm_step -1, -1
                fm_step -1, -1
                fm_step -2, -1
                fm_step -2, 0
                fm_step -1, 0
                fm_step -1, 1
                fm_step 0, 1
                fm_step -1, 1
                fm_step -2, 0
                fm_step -1, -1
                fm_step -1, -2
                fm_step -1, -2
                fm_step 0, -2
                fm_step -1, -1
                fm_step -2, 0
                fm_step -2, 1
                fm_step -1, 2
                fm_step 0, 2
                fm_step 0, 3
                fm_step 1, 2
                fm_step 2, 1
                fm_step 1, 2
                fm_step 1, 1
                fm_step 2, 2
                fm_step 3, 1
                fm_step 3, 1
                fm_step 2, 0
                fm_step 3, 0
                fm_step 2, -2
                fm_step 1, -2
                fm_step 0, -3
                fm_step -1, -3
                fm_set_obj_l $42, update_jim_eyes_position
                fm_end
