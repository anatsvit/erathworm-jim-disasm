spawn_hook_2:                             ; DATA XREF: ROM:00005194   o
                lea     (object_hook).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   locret_250828
                move.b  #OBJ_DRAW_HIDDEN_MASK,OBJ_DRAW_FLAGS_OFFSET(a5) ; ' '
locret_250828:                          ; CODE XREF: spawn_hook_2+A   j
                rts
; End of function spawn_hook_2
