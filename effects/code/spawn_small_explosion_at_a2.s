spawn_small_explosion_at_a2:                             ; CODE XREF: whip_to_bee   p
                                        ; fire_to_dark_mini_monster:fire_to_dark_mini_monster_call_spawn_small_explosion_at_a2   p
                                        ; DATA XREF: ...
                movem.w d0-d1,-(sp)
                move.b  #HIT_FX_BULLET_SEARCH_ID,d0
                jsr     (find_obj_slot_by_id).l
                bne.s   spawn_small_explosion_at_a2_call_find_free_obj_slot_ad36
                move.l  #anim_bullet_explode,OBJ_ANIM_PTR_OFFSET(a5)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a5)
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
                movem.w (sp)+,d0-d1
                rts
; ---------------------------------------------------------------------------
spawn_small_explosion_at_a2_call_find_free_obj_slot_ad36:  ; CODE XREF: spawn_small_explosion_at_a2+E   j
                jsr     (find_free_obj_slot_ad36).l  ; При отключении не рисует огонь, и нет звука стрельбы
                bne.s   spawn_small_explosion_at_a2_restore_registers
                lea     (object_small_explode).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  OBJ_X_OFFSET(a2),OBJ_X_OFFSET(a5)
                move.w  OBJ_Y_OFFSET(a2),OBJ_Y_OFFSET(a5)
spawn_small_explosion_at_a2_restore_registers:  ; CODE XREF: spawn_small_explosion_at_a2+34   j
                movem.w (sp)+,d0-d1
                rts
; End of function spawn_small_explosion_at_a2
