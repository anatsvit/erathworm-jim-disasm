; Движение щенка после попадания.
puppy_move_script:
                fm_step 0, 0
                fm_call obj_prevent_offscreen_despawn
                fm_hold 83
                fm_step 0, -1

puppy_move_right:
                fm_step 1, 0
                fm_if_obj_b FM_NE, $3D, $81, puppy_move_right
                fm_hold 19
                fm_step 0, 1
                fm_set_b pete_state, 7
                fm_call obj_allow_offscreen_despawn
                fm_hold 39
                fm_step 0, 0
                fm_hold 19
                fm_step 0, -1

puppy_move_left:
                fm_step -1, 0
                fm_if_obj_b FM_NE, $3D, $80, puppy_move_left
                fm_hold 83
                fm_step 0, 1
                fm_set_obj_b 0, $81
                fm_end
