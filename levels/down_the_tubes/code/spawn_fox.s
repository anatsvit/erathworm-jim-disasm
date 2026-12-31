spawn_fox:                             ; DATA XREF: ROM:0000547C   o
                lea     (object_fox).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_fox
