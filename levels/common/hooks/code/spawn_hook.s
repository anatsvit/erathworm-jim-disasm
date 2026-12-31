spawn_hook:                             ; DATA XREF: ROM:00005188   o
                lea     (object_hook).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                rts
; End of function spawn_hook
