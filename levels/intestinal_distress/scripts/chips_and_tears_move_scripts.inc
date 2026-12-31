; Intestinal Distress: chips and boss tears ($1A471E..$1A47A3).
chips_random_launch:
                fm_step 0, 0
                fm_call launch_chips_randomly
chips_wait_ground:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, chips_wait_ground
chips_land:
                fm_set_obj_l $20, anim_chips_land
                fm_set_obj_w $18, 0
                fm_set_obj_w $1A, 0
                fm_set_obj_b 6, 0
                fm_end

chips_random_bounce:
                fm_step 0, 0
                fm_call bounce_chips_randomly
chips_bounce_wait_ground:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, chips_bounce_wait_ground
intestinal_tear_land:
                fm_set_obj_l $20, anim_intestinal_boss_tear_land
                fm_set_obj_w $18, 0
                fm_set_obj_w $1A, 0
                fm_set_obj_b 6, 0
                fm_end

intestinal_tear_move:
                fm_step 6, 0
intestinal_tear_fly:
                fm_step 6, 0
                fm_if_obj_bit_clr 7, 4, intestinal_tear_fly
                fm_goto intestinal_tear_land

chips_arc_launch:
                fm_step -2, 0
                fm_set_obj_w $1A, $FC00
chips_arc_fly:
                fm_step -2, 0
                fm_if_obj_bit_clr 7, 4, chips_arc_fly
                fm_goto chips_land
