collision_with_dark_mini_monster:                             ; DATA XREF: ROM:00003650   o
                jsr     do_damage_from_enemy(pc)
                move.b  #$86,(a1)
                rts
; End of function collision_with_dark_mini_monster
