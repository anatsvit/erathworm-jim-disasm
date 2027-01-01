randomize_debris_velocity:                             ; DATA XREF: debris_scatter_script+4   o
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                subi.w  #BUTT_FRAGMENT_X_BIAS,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #BUTT_VERTICAL_RANDOM_MASK,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function randomize_debris_velocity
