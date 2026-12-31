; Хомяк разгоняется после разворота.
hamster_move_script:
                fm_step 3, 0
                fm_if_obj_b FM_EQ, $3D, $84, hamster_face_left
                fm_if_obj_b FM_EQ, $3D, $83, hamster_face_right
                fm_goto hamster_move_script

hamster_face_right:
                fm_set_obj_b 9, 0

hamster_accelerate:
                fm_set_obj_b 0, $86
                fm_step 3, 0
                fm_step 3, 0
                fm_step 4, 0
                fm_step 4, 0

hamster_run_loop:
                fm_step 5, 0
                fm_goto hamster_run_loop

hamster_face_left:
                fm_set_obj_b 9, $FF
                fm_goto hamster_accelerate
