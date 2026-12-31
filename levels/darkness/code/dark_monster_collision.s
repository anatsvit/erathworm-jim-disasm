collision_with_dark_monster:                             ; DATA XREF: ROM:0000377C   o
                jsr     (dark_monster_knockback).l
                jsr     damage_jim_10(pc)
                rts
; End of function collision_with_dark_monster
