spawn_sea_gate_2:                             ; DATA XREF: ROM:0000552C   o
                tst.b   (is_sea_gate_2_open).l
                bne.s   locret_2505A8
                lea     (object_sea_gate).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2505A8
                move.b  #OBJ_ID_SEA_GATE_ALT,(a5) ; ';'
                move.l  #anim_sea_gate_2,OBJ_ANIM_PTR_OFFSET(a5)
locret_2505A8:                          ; CODE XREF: spawn_sea_gate_2+6   j
                                        ; spawn_sea_gate_2+12   j
                rts
; End of function spawn_sea_gate_2


spawn_open_handler:                             ; DATA XREF: ROM:00005520   o
                lea     (object_open_handler).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2505CA
                tst.b   (is_sea_gate_open).l
                beq.s   locret_2505CA
                move.b  #OBJ_ID_GENERIC,(a5)
                move.l  #anim_open_handler_activated,OBJ_ANIM_PTR_OFFSET(a5)
locret_2505CA:                          ; CODE XREF: spawn_open_handler+A   j
                                        ; spawn_open_handler+12   j
                rts
; End of function spawn_open_handler


spawn_open_handler_2:                             ; DATA XREF: ROM:00005524   o
                lea     (object_open_handler).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_2505F8
                move.b  #OBJ_ID_GATE_HANDLER_ALT,(a5) ; '='
                move.l  #anim_open_handler,OBJ_ANIM_PTR_OFFSET(a5)
                tst.b   (is_sea_gate_2_open).l
                beq.s   locret_2505F8
                move.b  #OBJ_ID_GENERIC,(a5)
                move.l  #anim_open_handler_activated,OBJ_ANIM_PTR_OFFSET(a5)
locret_2505F8:                          ; CODE XREF: spawn_open_handler_2+A   j
                                        ; spawn_open_handler_2+1E   j
                rts
; End of function spawn_open_handler_2
