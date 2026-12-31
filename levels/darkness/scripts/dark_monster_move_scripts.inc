; Монстр в темноте. В пределах 100 пикселей по X пропускает разворот к Джиму.
dark_monster_move_script:
                fm_step 3, 0
                fm_if_obj_b FM_NE, $3D, $84, dark_monster_check_distance
                fm_set_obj_b 9, $FF
dark_monster_check_distance:
                fm_if_jim_near_x 100, dark_monster_move_script
                fm_face_jim
                fm_goto dark_monster_move_script
