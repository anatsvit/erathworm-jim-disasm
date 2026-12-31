; Адвокат и рысь меняют направление на участках $83 и $84.
lawyer_patrol:
                fm_step 2, 0
                fm_if_obj_b FM_EQ, $3D, $84, lawyer_face_left
                fm_if_obj_b FM_EQ, $3D, $83, lawyer_face_right
                fm_goto lawyer_patrol

lawyer_face_right:
                fm_set_obj_b 9, 0
                fm_goto lawyer_patrol

lawyer_face_left:
                fm_set_obj_b 9, $FF
                fm_goto lawyer_patrol
