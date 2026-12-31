spawn_advanced_home:                             ; DATA XREF: ROM:000054F4   o
                lea     (object_advanced_home).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_advanced_home
