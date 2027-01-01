launch_queen_explosion_debris:                             ; DATA XREF: anim_queen_explosion_debris+4   o
                jsr     (random_function).l
                andi.w  #QUEEN_DEBRIS_POS_MASK,d7
                subq.w  #QUEEN_DEBRIS_POS_BIAS,d7
                add.w   d7,OBJ_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #QUEEN_DEBRIS_POS_MASK,d7
                subq.w  #QUEEN_DEBRIS_POS_BIAS,d7
                add.w   d7,OBJ_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #BUTT_DEBRIS_X_ADD,d7
                subi.w  #BUTT_DEBRIS_X_SUB,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #BUTT_DEBRIS_Y_BASE,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function launch_queen_explosion_debris
