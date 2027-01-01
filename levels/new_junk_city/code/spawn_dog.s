spawn_dog:                             ; DATA XREF: ROM:0000525C   o
                lea     (object_dog).l,a6
                jsr     spawn_object_call_find_free_obj_slot_ad06(pc)
                move.b  #PAL2_DOG,(palette2_index).l
                rts
; End of function spawn_dog
