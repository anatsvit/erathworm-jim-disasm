spawn_dark_mini_monster:                             ; DATA XREF: ROM:000052F8   o
                lea     (object_dark_enemy).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_dark_mini_monster
