bob_cat_patrol:
                fm_step 2, 0
                fm_if_obj_b FM_EQ, $3D, $84, bob_cat_face_left
                fm_if_obj_b FM_EQ, $3D, $83, bob_cat_face_right
                fm_goto bob_cat_patrol

bob_cat_face_right:
                fm_set_obj_b 9, 0
                fm_goto bob_cat_patrol

bob_cat_face_left:
                fm_set_obj_b 9, $FF
                fm_goto bob_cat_patrol
