chuck_fish_move:
                fm_step 0, 0
                fm_call chuck_move_fish_x
                fm_if_obj_bit_clr 7, 4, chuck_fish_move
                fm_flip_x
                fm_set_obj_w $1A, 0
                fm_call obj_disable_ground_stop
                fm_call obj_allow_offscreen_despawn
                fm_call obj_enable_gravity
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2, 0
                fm_spawn 0, object_dust_2, 0, 0, anim_dust_2_right, 0
                fm_set_obj_l $20, anim_chuck_fish_loop
                fm_end
