fish_boss_move:
                fm_step 1, 0
                fm_add_obj_w $1A, $32
                fm_if_obj_bit_clr 7, 4, fish_boss_move
                fm_set_obj_l $20, anim_aquarium_shatter
                fm_end
