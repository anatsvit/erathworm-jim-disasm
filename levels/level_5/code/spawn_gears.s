spawn_gears:                             ; DATA XREF: ROM:00005308   o
                lea     (object_gears).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_gears


spawn_gears_down:                             ; DATA XREF: ROM:0000530C   o
                lea     (object_gears).l,a6
                jsr     spawn_object(pc)
                bne.s   locret_250EBC
                move.b  #$FF,$35(a5)
                subi.w  #$10,4(a5)
locret_250EBC:                          ; CODE XREF: spawn_gears_down+A   j
                rts
; End of function spawn_gears_down
