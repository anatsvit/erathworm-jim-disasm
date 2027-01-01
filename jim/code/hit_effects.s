spawn_hit_effect:                             ; CODE XREF: fire_to_frog_plasma_only+8   p
                                        ; fire_to_frog   p ...
                tst.b   (is_current_gun_plasma).l
                bne.s   spawn_hit_effect_save_registers
                movem.w d0-d1,-(sp)
                move.b  #HIT_FX_BULLET_SEARCH_ID,d0
                jsr     (find_obj_slot_by_id).l
                bne.s   spawn_hit_effect_call_find_free_obj_slot_ad36
                move.l  #anim_bullet_explode,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                movem.w (sp)+,d0-d1
                rts
; ---------------------------------------------------------------------------
spawn_hit_effect_call_find_free_obj_slot_ad36:  ; CODE XREF: spawn_hit_effect+16   j
                jsr     (find_free_obj_slot_ad36).l  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   spawn_hit_effect_restore_registers
                lea     (object_small_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
spawn_hit_effect_restore_registers:     ; CODE XREF: spawn_hit_effect+3C   j
                                        ; spawn_hit_effect+90   j
                movem.w (sp)+,d0-d1
                rts
; ---------------------------------------------------------------------------
spawn_hit_effect_save_registers:        ; CODE XREF: spawn_hit_effect+6   j
                movem.w d0-d1,-(sp)
                move.b  #HIT_FX_PLASMA_SEARCH_ID,d0
                jsr     (find_obj_slot_by_id).l
                bne.s   spawn_hit_effect_call_find_free_obj_slot_ad36_2
                move.l  #anim_spiral_explode,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                movem.w (sp)+,d0-d1
                rts
; ---------------------------------------------------------------------------
spawn_hit_effect_call_find_free_obj_slot_ad36_2:  ; CODE XREF: spawn_hit_effect+6A   j
                jsr     (find_free_obj_slot_ad36).l  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   spawn_hit_effect_restore_registers
                lea     (object_spiral_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                movem.w (sp)+,d0-d1
                rts
; End of function spawn_hit_effect


spawn_whip_air_fx_at_a1:                             ; CODE XREF: fire_to_fox+22   p
                                        ; fire_to_bucket_boss:fire_to_bucket_boss_jump_spawn_whip_air_fx_at_a1   j
                movem.w d0-d1,-(sp)
                move.b  #HIT_FX_WHIP_AIR_SEARCH_ID,d0
                jsr     (find_obj_slot_by_id).l
                bne.s   spawn_whip_air_fx_at_a1_call_find_free_obj_slot_ad36
                move.l  #anim_whip_air_fx,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                movem.w (sp)+,d0-d1
                rts
; ---------------------------------------------------------------------------
spawn_whip_air_fx_at_a1_call_find_free_obj_slot_ad36:  ; CODE XREF: spawn_whip_air_fx_at_a1+E   j
                jsr     (find_free_obj_slot_ad36).l  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   spawn_whip_air_fx_at_a1_restore_registers
                lea     (object_whip_air_fx).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
spawn_whip_air_fx_at_a1_restore_registers:  ; CODE XREF: spawn_whip_air_fx_at_a1+34   j
                movem.w (sp)+,d0-d1
                rts
; End of function spawn_whip_air_fx_at_a1


spawn_air_fx_at_a1:                             ; CODE XREF: fire_to_cow   p
                                        ; fire_to_ufo:ufo_regular_shot_hit   p ...
                movem.w d0-d1,-(sp)
                move.b  #HIT_FX_AIR_SEARCH_ID,d0
                jsr     (find_obj_slot_by_id).l
                bne.s   spawn_air_fx_at_a1_call_find_free_obj_slot_ad36
                move.l  #anim_air_fx,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
                movem.w (sp)+,d0-d1
                rts
; ---------------------------------------------------------------------------
spawn_air_fx_at_a1_call_find_free_obj_slot_ad36:  ; CODE XREF: spawn_air_fx_at_a1+E   j
                jsr     (find_free_obj_slot_ad36).l  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   spawn_air_fx_at_a1_restore_registers
                lea     (object_air_fx).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a1),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a1),OBJ_Y_OFFSET(a5)
spawn_air_fx_at_a1_restore_registers:   ; CODE XREF: spawn_air_fx_at_a1+34   j
                movem.w (sp)+,d0-d1
                rts
; End of function spawn_air_fx_at_a1
