collision_with_dark_mini_monster:                             ; DATA XREF: ROM:00003650   o
                jsr     do_damage_from_enemy(pc)
                move.b  #OBJ_ID_GENERIC,(a1)
                rts
; End of function collision_with_dark_mini_monster
