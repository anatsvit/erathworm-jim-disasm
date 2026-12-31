larva_move:
                fm_step 0, 0
                fm_rand_goto 154, larva_check_ground
                fm_step 1, 0

larva_check_ground:
                fm_if_obj_bit_clr 7, 4, larva_move
                fm_set_obj_l $20, anim_larva_land
                fm_hold 9
                fm_step 0, 0

larva_crawl:
                fm_step 0, 0
                fm_rand_goto 154, larva_check_edge
                fm_step 1, 0

larva_check_edge:
                fm_if_obj_bit_set 7, 4, larva_crawl
                fm_set_obj_l $20, anim_larva
                fm_goto larva_move

larva_launch:
                fm_step 3, 0
                fm_call larva_random_launch

larva_land:
                fm_step 3, 0
                fm_if_obj_bit_clr 7, 4, larva_land
                fm_set_obj_l $20, anim_larva_land
                fm_hold 9
                fm_step 0, 0

larva_crawl_after_landing:
                fm_step 1, 0
                fm_if_obj_bit_set 7, 4, larva_crawl_after_landing
                fm_set_obj_l $20, anim_larva
                fm_goto larva_land
