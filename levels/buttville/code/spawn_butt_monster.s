spawn_butt_monster:                             ; DATA XREF: ROM:000054CC   o
                lea     (object_butt_monster).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250B46
                move.b  #PAL2_BUTTVILLE,(palette2_index).l
locret_250B46:                          ; CODE XREF: spawn_butt_monster+A   j
                rts
; End of function spawn_butt_monster
