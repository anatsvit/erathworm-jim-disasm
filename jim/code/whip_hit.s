; превращает объект a1 (в том же слоте) в эффект object_whip_air_fx, flip_x по биту 1 frame_counter
replace_obj_with_whip_fx_a1:                             ; CODE XREF: enemy_read_map+D0   p
                                        ; kill_obj_a1_with_whip_fx+8   p ...
                movea.l a1,a5
                lea     (object_whip_air_fx).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                btst    #WHIP_HIT_FLIP_FRAME_BIT,(frame_counter).l
                beq.s   locret_253EC6
                st      OBJ_FLIP_X_OFFSET(a5)
locret_253EC6:                          ; CODE XREF: replace_obj_with_whip_fx_a1+16   j
                rts
; End of function replace_obj_with_whip_fx_a1


; удаляет объект a1 и ставит на его место object_whip_air_fx; ссылок в коде не найдено
kill_obj_a1_with_whip_fx:
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                jsr     replace_obj_with_whip_fx_a1(pc)
                rts
; End of function kill_obj_a1_with_whip_fx


; копия kill_obj_a1_with_whip_fx; ссылок в коде не найдено
kill_obj_a1_with_whip_fx_2:
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                jsr     replace_obj_with_whip_fx_a1(pc)
                rts
; End of function kill_obj_a1_with_whip_fx_2
