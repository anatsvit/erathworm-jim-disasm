; Скафандр. Ждём установки бита 4 в поле +7, затем проверяем тип поверхности.
spacesuit_move_script:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, spacesuit_move_script
spacesuit_check_surface:
                fm_step 0, 0
                fm_if_obj_b FM_EQ, $3D, $51, spacesuit_lift
                fm_if_b FM_NE, conveyor_stop_timer, 0, spacesuit_check_surface
                fm_if_obj_b FM_EQ, $3D, $69, spacesuit_conveyor_right
                fm_if_obj_b FM_EQ, $3D, $68, spacesuit_conveyor_left
                fm_goto spacesuit_check_surface

; На участке $51 уменьшаем скорость по Y. После выхода плавно замедляем движение по X.
spacesuit_lift:
                fm_sub_obj_w $1A, $F0
                fm_step 0, 0
                fm_if_obj_b FM_EQ, $3D, $51, spacesuit_lift
                fm_step 9, 0
                fm_step 9, 0
                fm_step 8, 0
                fm_step 7, 0
                fm_step 6, 0
                fm_step 5, 0
                fm_step 4, 0
                fm_step 3, 0
                fm_step 2, 0
                fm_step 1, 0
                fm_goto spacesuit_check_surface

spacesuit_conveyor_left:
                fm_step -1, 0
                fm_if_obj_b FM_NE, $3D, $51, spacesuit_conveyor_left_check
                fm_sub_obj_w $1A, $F0
spacesuit_conveyor_left_check:
                fm_if_b FM_NE, conveyor_stop_timer, 0, spacesuit_check_surface
                fm_if_obj_b FM_EQ, $3D, $68, spacesuit_conveyor_left
                fm_goto spacesuit_check_surface

spacesuit_conveyor_right:
                fm_step 1, 0
                fm_if_obj_b FM_NE, $3D, $51, spacesuit_conveyor_right_check
                fm_sub_obj_w $1A, $F0
spacesuit_conveyor_right_check:
                fm_if_b FM_NE, conveyor_stop_timer, 0, spacesuit_check_surface
                fm_if_obj_b FM_EQ, $3D, $69, spacesuit_conveyor_right
                fm_goto spacesuit_check_surface
