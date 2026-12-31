; Приз из крана. После приземления движется ещё 48 кадров.
faucet_prize_move:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, faucet_prize_move
                fm_call obj_disable_ground_stop
                fm_hold 47
                fm_step 2, 0
                fm_set_obj_l $20, anim_pickup_stars
                fm_end
