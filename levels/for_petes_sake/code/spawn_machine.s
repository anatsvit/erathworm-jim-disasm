spawn_machine:                             ; DATA XREF: ROM:000054FC   o
                lea     (object_machine).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_machine
