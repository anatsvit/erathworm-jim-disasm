randomize_obj_velocity_xy:
                jsr     (random_function).l
                andi.w  #RANDOM_12BIT_MASK,d7
                addi.w  #RANDOM_SPEED_ADD,d7
                subi.w  #RANDOM_SPEED_SUB,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_12BIT_MASK,d7
                addi.w  #RANDOM_SPEED_ADD,d7
                subi.w  #RANDOM_SPEED_SUB,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function randomize_obj_velocity_xy
