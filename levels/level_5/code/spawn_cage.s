spawn_cage:                             ; DATA XREF: ROM:00005378   o
                lea     (object_cage).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_251216
                subi.w  #$10,OBJ_Y_OFFSET(a5)
locret_251216:                          ; CODE XREF: spawn_cage+A   j
                rts
; End of function spawn_cage
