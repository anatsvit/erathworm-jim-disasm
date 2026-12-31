spawn_sponge:                             ; DATA XREF: ROM:000054AC   o
                lea     (object_sponge).l,a6
                bsr.w   spawn_object_call_find_free_obj_slot_ad06
                rts
; End of function spawn_sponge
