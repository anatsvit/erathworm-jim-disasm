spawn_abscess_down:                             ; DATA XREF: ROM:000054C4   o
                tst.b   (is_queen_butt_defeated).l
                beq.s   spawn_abscess_down_return
                lea     (object_queen_abscess).l,a6
                jsr     spawn_object(pc)
                bne.s   spawn_abscess_down_return
                move.b  #OBJ_ID_QUEEN_ABSCESS_DOWN,(a5)
                move.l  #anim_queen_abscess_down_idle,OBJ_ANIM_PTR_OFFSET(a5)
spawn_abscess_down_return:                          ; CODE XREF: spawn_abscess_down+6   j
                                        ; spawn_abscess_down+12   j
                rts
; End of function spawn_abscess_down


spawn_abscess_left:                             ; DATA XREF: ROM:000054C0   o
                tst.b   (is_queen_butt_defeated).l
                beq.s   locret_2509F0
                lea     (object_queen_abscess).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2509F0
                st      OBJ_FLIP_X_OFFSET(a5)
locret_2509F0:                          ; CODE XREF: spawn_abscess_left+6   j
                                        ; spawn_abscess_left+12   j
                rts
; End of function spawn_abscess_left


spawn_abscess:                             ; DATA XREF: ROM:000054BC   o
                tst.b   (is_queen_butt_defeated).l
                beq.s   locret_250A04
                lea     (object_queen_abscess).l,a6
                jsr     spawn_object(pc)
locret_250A04:                          ; CODE XREF: spawn_abscess+6   j
                rts
; End of function spawn_abscess
