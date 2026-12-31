; Общий патруль object_machine и object_dark_enemy_2.
machine_dark_enemy_patrol:
                fm_step 1, 0
                fm_if_obj_b FM_EQ, $3D, $84, machine_dark_enemy_face_left
                fm_if_obj_b FM_EQ, $3D, $83, machine_dark_enemy_face_right
                fm_goto machine_dark_enemy_patrol

machine_dark_enemy_face_right:
                fm_set_obj_b 9, 0
                fm_goto machine_dark_enemy_patrol

machine_dark_enemy_face_left:
                fm_set_obj_b 9, $FF
                fm_goto machine_dark_enemy_patrol
