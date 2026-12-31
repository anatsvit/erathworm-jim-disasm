replace_obj_with_stationary_whip_fx:
                movem.l a5-a6,-(sp)
                bsr.w   free_obj_vram_a1
                lea     (object_whip_air_fx).l,a6
                movea.l a1,a5
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.b  #OBJ_ID_GENERIC,(a5)
                clr.w   OBJ_SPEED_X_OFFSET(a5)
                clr.w   OBJ_SPEED_Y_OFFSET(a5)
                movem.l (sp)+,a5-a6
                rts
; End of function replace_obj_with_stationary_whip_fx
