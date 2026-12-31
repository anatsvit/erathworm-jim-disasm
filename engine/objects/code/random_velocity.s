randomize_obj_velocity_xy:
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,$18(a1)
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,$1A(a1)
                rts
; End of function randomize_obj_velocity_xy
