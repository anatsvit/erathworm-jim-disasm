; Бомба отскакивает. В поле скорости Y записывается −$300.
bomb_bounce_script:
                fm_step 0, 0
                fm_if_obj_bit_clr 7, 4, bomb_bounce_script
                fm_set_obj_w $1A, $FD00
                fm_end
