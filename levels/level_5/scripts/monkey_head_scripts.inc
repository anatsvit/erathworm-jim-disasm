; Движение двух вариантов головы обезьяны. Маркеры $83 и $84 задают границы.
monkey_head_move:
                fm_step 0, 0

monkey_head_check_direction:
                fm_if_obj_bit_set 9, 7, monkey_head_check_left
                fm_if_obj_b FM_EQ, $3D, $84, monkey_head_turn
                fm_goto monkey_head_advance

monkey_head_check_left:
                fm_if_obj_b FM_EQ, $3D, $83, monkey_head_turn

monkey_head_advance:
                fm_step 3, 0
                fm_step 4, 0
                fm_goto monkey_head_check_direction

monkey_head_turn:
                fm_set_obj_l $20, anim_monkey_head_stop_to_throw
                fm_end

monkey_head_2_move:
                fm_step -2, 0
                fm_if_obj_bit_clr 9, 7, monkey_head_2_check_left
                fm_if_obj_b FM_EQ, $3D, $84, monkey_head_2_turn
                fm_goto monkey_head_2_move

monkey_head_2_check_left:
                fm_if_obj_b FM_EQ, $3D, $83, monkey_head_2_turn
                fm_goto monkey_head_2_move

monkey_head_2_turn:
                fm_set_obj_l $20, anim_monkey_head_move_loop
                fm_goto monkey_head_2_accelerate

monkey_head_2_accelerate:
                fm_step 2, 0
                fm_step 3, 0
                fm_step 4, 0
                fm_step 5, 0
                fm_step 5, 0

monkey_head_2_run:
                fm_step 5, 0
                fm_if_obj_b FM_EQ, $3D, $84, monkey_head_2_jump
                fm_if_obj_b FM_EQ, $3D, $83, monkey_head_2_jump
                fm_goto monkey_head_2_run

monkey_head_2_jump:
                fm_set_obj_w $1A, $F600
                fm_end
