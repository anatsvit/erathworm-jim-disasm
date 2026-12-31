launch_queen_explosion_debris:                             ; DATA XREF: anim_queen_explosion_debris+4   o
                jsr     (random_function).l
                andi.w  #$F,d7
                subq.w  #7,d7
                add.w   d7,OBJ_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$F,d7
                subq.w  #7,d7
                add.w   d7,OBJ_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$7FF,d7
                addi.w  #$400,d7
                subi.w  #$600,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$7FF,d7
                addi.w  #$600,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function launch_queen_explosion_debris
