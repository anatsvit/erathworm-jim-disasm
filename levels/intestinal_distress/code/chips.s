launch_chips_randomly:                             ; DATA XREF: ROM:001A4722   o
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #INTESTINAL_CHIP_FAST_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #INTESTINAL_CHIP_FAST_X_ADD,d7
                subi.w  #INTESTINAL_CHIP_FAST_X_SUB,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function launch_chips_randomly


bounce_chips_randomly:                             ; DATA XREF: ROM:001A4750   o
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #RANDOM_10BIT_MASK,d7
                addi.w  #INTESTINAL_CHIP_SLOW_Y,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #RANDOM_11BIT_MASK,d7
                addi.w  #INTESTINAL_CHIP_SLOW_X_ADD,d7
                subi.w  #INTESTINAL_CHIP_SLOW_X_SUB,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function bounce_chips_randomly
