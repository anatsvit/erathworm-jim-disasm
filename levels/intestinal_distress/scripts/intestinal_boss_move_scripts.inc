; Прыжок босса кишечника. При развороте меняется знак скорости по X.
intestinal_boss_jump:
                fm_step 0, 0
                fm_face_jim
                fm_call intestinal_boss_randomize_x_speed

intestinal_boss_jump_loop:
                fm_step 2, 0
                fm_if_obj_b FM_EQ, $3D, $84, intestinal_boss_face_left
                fm_if_obj_b FM_EQ, $3D, $83, intestinal_boss_face_right
                fm_goto intestinal_boss_jump_loop

intestinal_boss_face_right:
                fm_set_obj_b 9, 0
                fm_call intestinal_boss_force_right_velocity
                fm_goto intestinal_boss_jump_loop

intestinal_boss_face_left:
                fm_set_obj_b 9, $FF
                fm_call intestinal_boss_force_left_velocity
                fm_goto intestinal_boss_jump_loop
