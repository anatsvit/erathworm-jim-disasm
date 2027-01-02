update_snot_boss:                             ; DATA XREF: ROM:object_snot_boss   o
                tst.w   (snot_bump_cooldown).l
                beq.w   update_snot_boss_compare_snot_state_with_4
                subq.w  #TIMER_COUNTDOWN_STEP,(snot_bump_cooldown).l
update_snot_boss_compare_snot_state_with_4:  ; CODE XREF: update_snot_boss+6   j
                cmpi.w  #SNOT_STATE_RAGE,(snot_state).l
                bne.s   update_snot_boss_load_snot_state_request_into_d7
                subq.w  #TIMER_COUNTDOWN_STEP,(snot_rage_timer).l
                bne.w   update_snot_boss_call_snot_on_rope
                move.w  #SNOT_STATE_RESET,(snot_state).l
update_snot_boss_load_snot_state_request_into_d7:  ; CODE XREF: update_snot_boss+18   j
                move.w  (snot_state_request).l,d7
                cmp.w   (snot_state).l,d7
                beq.w   update_snot_boss_call_snot_on_rope
                cmpi.w  #SNOT_STATE_NORMAL,d7
                bne.w   update_snot_boss_compare_d7_with_1
                move.w  d7,(snot_state).l
                move.l  #anim_snot_boss,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                bra.w   update_snot_boss_call_snot_on_rope
; ---------------------------------------------------------------------------
update_snot_boss_compare_d7_with_1:     ; CODE XREF: update_snot_boss+40   j
                cmpi.w  #SNOT_STATE_TO_HANG,d7
                bne.w   update_snot_boss_compare_d7_with_2
                move.w  d7,(snot_state).l
                move.l  #anim_snot_to_hanging,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                bra.w   update_snot_boss_call_snot_on_rope
; ---------------------------------------------------------------------------
update_snot_boss_compare_d7_with_2:     ; CODE XREF: update_snot_boss+5E   j
                cmpi.w  #SNOT_STATE_LEGS_DOWN,d7
                bne.w   update_snot_boss_compare_d7_with_3
                move.w  d7,(snot_state).l
                move.l  #anim_snot_legs_down,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                bra.w   update_snot_boss_call_snot_on_rope
; ---------------------------------------------------------------------------
update_snot_boss_compare_d7_with_3:     ; CODE XREF: update_snot_boss+7C   j
                cmpi.w  #SNOT_STATE_TO_LEGS_DOWN,d7
                bne.w   update_snot_boss_call_snot_on_rope
                move.w  d7,(snot_state).l
                move.l  #anim_snot_to_legs_down,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                bra.w   *+M68K_BRANCH_W_BYTES
; ---------------------------------------------------------------------------
update_snot_boss_call_snot_on_rope:     ; CODE XREF: update_snot_boss+20   j
                                        ; update_snot_boss+38   j ...
                jsr     (snot_on_rope).l
                move.w  #BUNGEE_FALL_LIMIT_Y,d7
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcs.w   update_snot_boss_clear_a1_mem
                jsr     (snot_collided_with_walls).l
                rts
; ---------------------------------------------------------------------------
update_snot_boss_clear_a1_mem:          ; CODE XREF: update_snot_boss+C2   j
                clr.b   (a1)
                jsr     (free_obj_vram_a1).l
                movea.l a1,a5
                lea     (object_bungee_splash).l,a6
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.b  #LEVEL_END_SNOT_DELAY,(level_end_timer).l ; '<'
                move.b  #SNOT_DEFEAT_START,(is_snot_defeated).l
                rts
; End of function update_snot_boss
