spawn_green_goose:                             ; DATA XREF: ROM:000052C0   o
                lea     (object_green_goose).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   locret_2509A8
                move.b  #PAL2_GREEN_GOOSE,(palette2_index).l
locret_2509A8:                          ; CODE XREF: spawn_green_goose+A   j
                rts
; End of function spawn_green_goose
