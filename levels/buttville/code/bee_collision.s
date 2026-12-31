collision_with_bee:                             ; DATA XREF: ROM:00003644   o
                jsr     (spawn_hit_effect).l
                clr.b   (a1)
                jsr     free_obj_vram_a1(pc)
                jsr     do_damage_from_enemy(pc)
                rts
; End of function collision_with_bee
