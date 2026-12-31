randomize_debris_velocity:                             ; DATA XREF: debris_scatter_script+4   o
                jsr     (random_function).l
                andi.w  #$3FF,d7
                subi.w  #$200,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$2FF,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function randomize_debris_velocity
