spawn_bob_cat:                             ; DATA XREF: ROM:00005518   o
                lea     (object_bob_cat).l,a6
                jsr     spawn_object(pc)
                move.b  #PAL2_BOB_CAT,(palette2_index).l
                rts
; End of function spawn_bob_cat
