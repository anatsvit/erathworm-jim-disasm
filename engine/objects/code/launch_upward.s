obj_random_launch_upward:
                jsr     random_function(pc)
                andi.w  #$7FF,d7
                subi.w  #$400,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     random_function(pc)
                andi.w  #$7FF,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function obj_random_launch_upward
