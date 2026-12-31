fire_to_dark_mini_monster:                             ; DATA XREF: ROM:00003838   o
                                        ; ROM:00003974   o
                tst.b   (is_current_gun_plasma).l
                beq.s   fire_to_dark_mini_monster_call_spawn_small_explosion_at_a2
                jsr     spawn_hit_effect(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; ---------------------------------------------------------------------------
fire_to_dark_mini_monster_call_spawn_small_explosion_at_a2:  ; CODE XREF: fire_to_dark_mini_monster+6   j
                jsr     spawn_small_explosion_at_a2(pc)
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                rts
; End of function fire_to_dark_mini_monster
