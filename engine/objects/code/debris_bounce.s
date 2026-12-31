debris_random_bounce_up:                           ; DATA XREF: ROM:001A3A84   o
                                        ; ROM:001A3AB0   o ...
                move.w  d7,-(sp)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$100,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                move.w  (sp)+,d7
                rts
; End of function debris_random_bounce_up
