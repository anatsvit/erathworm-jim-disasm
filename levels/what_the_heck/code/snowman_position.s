snowman_boss_randomize_x:                           ; DATA XREF: ROM:001B58FC   o
                                        ; ROM:001B5922   o
                jsr     (random_function).l
                andi.w  #SNOWMAN_RANDOM_X_MASK,d7
                addi.w  #SNOWMAN_RANDOM_X_BASE,d7
                move.w  d7,OBJ_X_OFFSET(a1)
                rts
; End of function snowman_boss_randomize_x
