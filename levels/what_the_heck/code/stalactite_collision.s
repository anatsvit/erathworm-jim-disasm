collision_with_stalactite:                             ; DATA XREF: ROM:000037BC   o
                jsr     spawn_hit_effect(pc)
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                move.w  #STALACTITE_DAMAGE,d0
                jsr     (damage_from_enemy).l ; Повреждения от врагов (но не все)
                rts
; End of function collision_with_stalactite
