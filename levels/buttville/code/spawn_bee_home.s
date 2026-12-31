spawn_bee_home:                             ; DATA XREF: ROM:000053AC   o
                                        ; ROM:000054D4   o
                lea     (object_bee_home).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_bee_home
