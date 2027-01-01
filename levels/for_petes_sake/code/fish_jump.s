fish_random_jump:                             ; DATA XREF: anim_fish_jumps+4   o
                                        ; anim_fish_jumps_2+4   o
                jsr     (random_function).l
                andi.w  #RANDOM_12BIT_MASK,d7
                subi.w  #PETE_FISH_X_BIAS,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #PETE_FISH_Y_BASE,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function fish_random_jump
