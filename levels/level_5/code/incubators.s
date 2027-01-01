incubator_down_try_egg:                           ; DATA XREF: ROM:001B1C66   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_down_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_down_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_down_try_egg_restore_registers
                jsr     (random_function).l
                andi.w  #INCUBATOR_EGG_X_MASK,d7
                add.w   d7,OBJ_X_OFFSET(a5)
                move.w  #INCUBATOR_DOWN_EGG_SPEED_Y,OBJ_SPEED_Y_OFFSET(a5)
incubator_down_try_egg_restore_registers:  ; CODE XREF: incubator_down_try_egg+12   j
                                        ; incubator_down_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_down_try_egg


incubator_up_try_egg:                           ; DATA XREF: ROM:001B1C7E   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_up_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_up_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_up_try_egg_restore_registers
                jsr     (random_function).l
                andi.w  #INCUBATOR_EGG_X_MASK,d7
                add.w   d7,OBJ_X_OFFSET(a5)
incubator_up_try_egg_restore_registers:  ; CODE XREF: incubator_up_try_egg+12   j
                                        ; incubator_up_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_up_try_egg


incubator_right_down_try_egg:                           ; DATA XREF: ROM:001B1CAC   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_right_down_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_right_down_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_right_down_try_egg_restore_registers
                move.l  #incubator_egg_down,OBJ_MOVE_PTR_OFFSET(a5)
incubator_right_down_try_egg_restore_registers:  ; CODE XREF: incubator_right_down_try_egg+12   j
                                        ; incubator_right_down_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_right_down_try_egg


incubator_left_down_try_egg:                           ; DATA XREF: ROM:001B1C96   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_left_down_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_left_down_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_left_down_try_egg_restore_registers
                move.l  #incubator_egg_down,OBJ_MOVE_PTR_OFFSET(a5)
incubator_left_down_try_egg_restore_registers:  ; CODE XREF: incubator_left_down_try_egg+12   j
                                        ; incubator_left_down_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_left_down_try_egg


incubator_right_up_try_egg:                           ; DATA XREF: ROM:001B1CD8   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_right_up_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_right_up_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_right_up_try_egg_restore_registers
                move.l  #incubator_egg_up,OBJ_MOVE_PTR_OFFSET(a5)
incubator_right_up_try_egg_restore_registers:  ; CODE XREF: incubator_right_up_try_egg+12   j
                                        ; incubator_right_up_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_right_up_try_egg


incubator_left_up_try_egg:                           ; DATA XREF: ROM:001B1CC2   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_left_up_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_left_up_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_left_up_try_egg_restore_registers
                move.l  #incubator_egg_up,OBJ_MOVE_PTR_OFFSET(a5)
incubator_left_up_try_egg_restore_registers:  ; CODE XREF: incubator_left_up_try_egg+12   j
                                        ; incubator_left_up_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_left_up_try_egg


incubator_right_try_egg:                           ; DATA XREF: ROM:001B1C50   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_right_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_right_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_right_try_egg_restore_registers
                move.l  #incubator_egg_horizontal,OBJ_MOVE_PTR_OFFSET(a5)
incubator_right_try_egg_restore_registers:  ; CODE XREF: incubator_right_try_egg+12   j
                                        ; incubator_right_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_right_try_egg


incubator_left_try_egg:                           ; DATA XREF: ROM:001B1C3A   o
                movem.l d0/d6-d7/a5-a6,-(sp)
                move.b  (incubator_left_egg_chance).l,d0
                jsr     (random_function).l
                cmp.b   d0,d7
                bcc.s   incubator_left_try_egg_restore_registers
                jsr     spawn_egg_with_needles(pc)
                tst.b   d6
                beq.s   incubator_left_try_egg_restore_registers
                move.l  #incubator_egg_horizontal,OBJ_MOVE_PTR_OFFSET(a5)
incubator_left_try_egg_restore_registers:  ; CODE XREF: incubator_left_try_egg+12   j
                                        ; incubator_left_try_egg+1A   j
                movem.l (sp)+,d0/d6-d7/a5-a6
                rts
; End of function incubator_left_try_egg
