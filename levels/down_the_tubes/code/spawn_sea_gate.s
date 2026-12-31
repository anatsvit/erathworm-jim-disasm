spawn_sea_gate:                             ; DATA XREF: ROM:00005528   o
                tst.b   (is_sea_gate_open).l
                bne.s   locret_250538
                lea     (object_sea_gate).l,a6
                jsr     spawn_object(pc)
locret_250538:                          ; CODE XREF: spawn_sea_gate+6   j
                rts
; End of function spawn_sea_gate
