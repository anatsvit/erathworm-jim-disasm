launch_snot_part_up_slow:                           ; DATA XREF: ROM:001AD246   o
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                subi.w  #$400,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function launch_snot_part_up_slow


launch_snot_part_up_fast:                           ; DATA XREF: ROM:001AD250   o
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$800,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function launch_snot_part_up_fast


launch_snot_part_down:                           ; DATA XREF: ROM:001AD25A   o
                                        ; ROM:001AD264   o
                jsr     (random_function).l
                andi.w  #$FFF,d7
                addi.w  #$400,d7
                subi.w  #$A00,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                jsr     (random_function).l
                andi.w  #$3FF,d7
                addi.w  #$800,d7
                move.w  d7,OBJ_SPEED_Y_OFFSET(a1)
                rts
; End of function launch_snot_part_down
