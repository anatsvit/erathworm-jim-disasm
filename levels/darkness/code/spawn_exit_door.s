spawn_jim_exit_door:                             ; DATA XREF: ROM:000053F8   o
                                        ; ROM:000053FC   o ...
                lea     (object_exit_door).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_jim_exit_door
