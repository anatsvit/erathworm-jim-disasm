; Движение Джима на крюке. whip_to_hook выбирает ветку по направлению взгляда.
jim_hook_swing_right:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 10, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 11, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 11, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 51, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 44, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 7, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 10, 0
                fm_add_obj_w $18, $300
                fm_sub_obj_w $1A, $200
                fm_loop 2
                fm_step 0, 0
                fm_next
                fm_step -4, 0
                fm_add_obj_w $18, $200
                fm_sub_obj_w $1A, $100
                fm_loop 2
                fm_call jim_hook_apply_input
                fm_step 0, 0
                fm_next
                fm_step 5, 0
                fm_add_obj_w $18, $100
                fm_loop 2
                fm_call jim_hook_apply_input
                fm_step 0, 0
                fm_next
                fm_step 5, 0
                fm_loop 2
                fm_call jim_hook_apply_input
                fm_step 0, 0
                fm_next
                fm_step 5, -28
                fm_end

jim_hook_swing_left:
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -4, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -10, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -11, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -11, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -51, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -44, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -7, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step 0, 0
                fm_step -10, 0
                fm_sub_obj_w $18, $300
                fm_sub_obj_w $1A, $200
                fm_loop 2
                fm_step 0, 0
                fm_next
                fm_step 4, 0
                fm_sub_obj_w $18, $200
                fm_sub_obj_w $1A, $100
                fm_loop 2
                fm_call jim_hook_apply_input
                fm_step 0, 0
                fm_next
                fm_step -5, 0
                fm_loop 2
                fm_call jim_hook_apply_input
                fm_step 0, 0
                fm_next
                fm_step -5, 0
                fm_loop 2
                fm_call jim_hook_apply_input
                fm_step 0, 0
                fm_next
                fm_step -5, -28
                fm_end
