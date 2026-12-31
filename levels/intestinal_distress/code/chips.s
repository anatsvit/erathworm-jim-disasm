launch_chips_randomly:                             ; DATA XREF: ROM:001A4722   o
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$480,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$7FF,d7
                addi.w  #$600,d7
                subi.w  #$700,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function launch_chips_randomly


bounce_chips_randomly:                             ; DATA XREF: ROM:001A4750   o
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$180,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$7FF,d7
                addi.w  #$400,d7
                subi.w  #$600,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function bounce_chips_randomly
