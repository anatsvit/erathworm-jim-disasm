spawn_brain:                             ; DATA XREF: ROM:000053D8   o
                lea     (object_brain).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_brain
