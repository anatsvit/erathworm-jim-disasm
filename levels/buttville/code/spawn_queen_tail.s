spawn_queen_tail:                             ; DATA XREF: ROM:000054B8   o
                tst.b   (is_queen_butt_defeated).l
                bne.s   spawn_queen_tail_return
                lea     (object_queen_tail).l,a6
                jsr     spawn_object(pc)
                bne.s   spawn_queen_tail_return
                addq.w  #5,OBJ_X_OFFSET(a5)
                addi.w  #$A,OBJ_Y_OFFSET(a5)
                move.b  #6,(palette2_index).l
spawn_queen_tail_return:                          ; CODE XREF: spawn_queen_tail+6   j
                                        ; spawn_queen_tail+12   j
                rts
; End of function spawn_queen_tail
