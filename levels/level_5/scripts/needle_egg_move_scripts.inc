needle_egg_fall:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, needle_egg_fall
                fm_sound $38
                fm_set_obj_l $20, anim_needle_egg_explode
                fm_end
