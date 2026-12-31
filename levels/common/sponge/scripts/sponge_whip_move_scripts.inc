; Губка после удара хлыстом.
sponge_whip_move:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, sponge_whip_move
                fm_sound $42
                fm_spawn 0, object_spiral_explode, 0, 0, 0, 0
                fm_delete
