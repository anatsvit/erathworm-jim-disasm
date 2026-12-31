spawn_jim_entering_in_darkroom:                             ; DATA XREF: ROM:00005300   o
                lea     (object_jim_open_door).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_jim_entering_in_darkroom
