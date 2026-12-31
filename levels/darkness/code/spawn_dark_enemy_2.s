spawn_dark_mini_monster_2:                             ; DATA XREF: ROM:00005304   o
                lea     (object_dark_enemy_2).l,a6
                jsr     spawn_object(pc)
                rts
; End of function spawn_dark_mini_monster_2
