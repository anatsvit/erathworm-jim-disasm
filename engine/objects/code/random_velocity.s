randomize_obj_velocity_xy:
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function randomize_obj_velocity_xy
