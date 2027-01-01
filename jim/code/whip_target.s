; a1 -> object_whip_air_fx; здоровье цели a2 (1(a2)) -1, при 0 цель тоже превращается в object_whip_air_fx; ссылок в коде не найдено
hit_obj_a2_with_whip_fx:
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                jsr     replace_obj_with_whip_fx_a1(pc)
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   hit_obj_a2_with_whip_fx_clear_a2_mem
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
                rts
; ---------------------------------------------------------------------------
hit_obj_a2_with_whip_fx_clear_a2_mem:   ; CODE XREF: hit_obj_a2_with_whip_fx+10   j
                clr.b   (a2)
                jsr     (free_obj_vram_a2).l
                lea     (object_whip_air_fx).l,a6
                movea.l a2,a5
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                rts
; End of function hit_obj_a2_with_whip_fx
