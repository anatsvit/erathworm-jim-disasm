spawn_lawyer:                             ; DATA XREF: ROM:000052B4   o
                lea     (object_lawyer).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                bne.s   spawn_lawyer_return
                move.b  #PAL2_LAWYER,(palette2_index).l
spawn_lawyer_return:                          ; CODE XREF: spawn_lawyer+A   j
                rts
; End of function spawn_lawyer
