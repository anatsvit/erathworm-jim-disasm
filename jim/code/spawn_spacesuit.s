spawn_spacesuit:                             ; DATA XREF: ROM:000053DC   o
                lea     (object_spacesuit).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_spacesuit
