fire_to_chicken_boss_egg:                             ; DATA XREF: ROM:0000386C   o
                                        ; ROM:000039A8   o
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                tst.b   (is_chicken_boss_fight).l
                bne.s   explode_chicken_boss_egg
                movea.l a2,a5
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                rts
; ---------------------------------------------------------------------------
explode_chicken_boss_egg:                             ; CODE XREF: fire_to_chicken_boss_egg+E   j
                movea.l a1,a5
                movea.l a2,a1
                jsr     (spawn_spiral_explosion_at_a1).l
                movea.l a5,a1
                rts
; End of function fire_to_chicken_boss_egg
