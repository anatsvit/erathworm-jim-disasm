fish_random_jump:                             ; DATA XREF: anim_fish_jumps+4   o
                                        ; anim_fish_jumps_2+4   o
                jsr     (random_function).l
                andi.w  #$FFF,d7
                subi.w  #$800,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$7FF,d7
                addi.w  #$400,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function fish_random_jump
