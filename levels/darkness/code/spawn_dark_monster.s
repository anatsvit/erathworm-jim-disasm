spawn_dark_monster:                             ; DATA XREF: ROM:000052FC   o
                lea     (object_dark_monster).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_dark_monster
