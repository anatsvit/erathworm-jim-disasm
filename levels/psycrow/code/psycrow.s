update_psycrow:                             ; DATA XREF: ROM:object_psyq_boss   o
                movem.l d0-d5/a2,-(sp)
                tst.b   (psycrow_invul_timer).l
                beq.s   update_psycrow_test_psycrow_anim_lock_timer
                subq.b  #TIMER_COUNTDOWN_STEP,(psycrow_invul_timer).l
update_psycrow_test_psycrow_anim_lock_timer:  ; CODE XREF: update_psycrow+A   j
                tst.b   (psycrow_anim_lock_timer).l
                beq.s   update_psycrow_compare_psycrow_state_with_5
                subq.b  #TIMER_COUNTDOWN_STEP,(psycrow_anim_lock_timer).l
update_psycrow_compare_psycrow_state_with_5:  ; CODE XREF: update_psycrow+18   j
                cmpi.b  #PSYCROW_STATE_AI_CUTOFF,(psycrow_state).l
                bcc.w   update_psycrow_restore_registers
                clr.w   d3
                move.b  OBJ_DELTA_X_OFFSET(a1),d3
                addq.w  #PSYCROW_AIM_DX_BIAS,d3
                bmi.s   update_psycrow_set_d5_to_0
                cmpi.w  #PSYCROW_AIM_DX_LIMIT,d3
                bcs.s   update_psycrow_load_2_a1_mem_into_d3
update_psycrow_set_d5_to_0:             ; CODE XREF: update_psycrow+34   j
                move.w  #PSYCROW_STATE_AIM_FIRST,d5
                bra.s   update_psycrow_set_d4_to_0
; ---------------------------------------------------------------------------
update_psycrow_load_2_a1_mem_into_d3:   ; CODE XREF: update_psycrow+3A   j
                move.w  OBJ_X_OFFSET(a1),d3
                sub.w   (jim_x).l,d3
                bpl.s   update_psycrow_compare_d3_with_hex1e
                neg.w   d3
update_psycrow_compare_d3_with_hex1e:   ; CODE XREF: update_psycrow+4C   j
                cmpi.w  #PSYCROW_AIM_DOWN_RANGE,d3
                bcc.s   update_psycrow_load_4_a1_mem_into_d3
                move.w  #PSYCROW_STATE_AIM_DOWN,d5
                bra.s   update_psycrow_set_d4_to_0
; ---------------------------------------------------------------------------
update_psycrow_load_4_a1_mem_into_d3:   ; CODE XREF: update_psycrow+54   j
                move.w  OBJ_Y_OFFSET(a1),d3
                sub.w   (jim_y).l,d3
                bmi.s   update_psycrow_add_hex28_d3
                cmpi.w  #PSYCROW_AIM_Y_THRESHOLD,d3 ; '('
                bcs.s   update_psycrow_add_hex28_d3
                move.w  #PSYCROW_STATE_AIM_FIRST,d5
                bra.s   update_psycrow_set_d4_to_0
; ---------------------------------------------------------------------------
update_psycrow_add_hex28_d3:            ; CODE XREF: update_psycrow+66   j
                                        ; update_psycrow+6C   j
                addi.w  #PSYCROW_AIM_Y_THRESHOLD,d3 ; '('
                bmi.s   update_psycrow_set_d5_to_2
                move.w  #PSYCROW_STATE_AIM_HORIZONTAL,d5
                bra.s   update_psycrow_set_d4_to_0
; ---------------------------------------------------------------------------
update_psycrow_set_d5_to_2:             ; CODE XREF: update_psycrow+78   j
                move.w  #PSYCROW_STATE_AIM_DIAGONAL,d5
update_psycrow_set_d4_to_0:             ; CODE XREF: update_psycrow+40   j
                                        ; update_psycrow+5A   j ...
                move.b  #PSYCROW_FACE_RIGHT,d4
                move.w  OBJ_X_OFFSET(a1),d3
                sub.w   (jim_x).l,d3
                bmi.s   check_psycrow_turn
                move.b  #PSYCROW_FACE_LEFT,d4
check_psycrow_turn:                             ; CODE XREF: update_psycrow+92   j
                cmp.b   (psycrow_facing).l,d4
                beq.s   update_psycrow_compare_d5_with_psycrow_state
                move.b  (psycrow_facing).l,OBJ_FLIP_X_OFFSET(a1)
                move.b  d4,(psycrow_facing).l
                move.l  #anim_psycrow_turn,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.b  #PSYCROW_STATE_TURN,(psycrow_state).l
                move.b  #PSYCROW_ANIM_LOCK_DURATION,(psycrow_anim_lock_timer).l
                bra.w   update_psycrow_restore_registers
; ---------------------------------------------------------------------------
update_psycrow_compare_d5_with_psycrow_state:  ; CODE XREF: update_psycrow+9E   j
                cmp.b   (psycrow_state).l,d5
                beq.s   update_psycrow_load_frame_counter_into_d0
                tst.b   (psycrow_anim_lock_timer).l
                bne.s   update_psycrow_load_frame_counter_into_d0
                move.b  d5,(psycrow_state).l
                lsl.w   #PSYCROW_ANIM_PTR_SHIFT,d5
                lea     (psycrow_aim_anims).l,a2
                move.l  (a2,d5.w),OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.b  #PSYCROW_ANIM_LOCK_DURATION,(psycrow_anim_lock_timer).l
update_psycrow_load_frame_counter_into_d0:  ; CODE XREF: update_psycrow+D4   j
                                        ; update_psycrow+DC   j
                move.b  (frame_counter).l,d0
                andi.b  #FRAME_MOD_8_MASK,d0
                bne.w   update_psycrow_restore_registers
                lea     (psycrow_attack_targets).l,a2
                clr.l   d0
                move.b  (psycrow_target_slot).l,d0
                lsl.l   #PSYCROW_TARGET_SHIFT,d0
                adda.l  d0,a2
                jsr     (scmd_0F_chase_jim).l
                subq.l  #PSYCROW_TARGET_BACK_BYTES,a2
                move.b  OBJ_HEALTH_OFFSET(a2),d3
                ext.w   d3
                add.w   (jim_x).l,d3
                bpl.w   update_psycrow_load_2_a1_mem_into_d1
                cmpi.b  #PSYCROW_TARGETS_PER_SIDE,(psycrow_target_slot).l
                bcc.s   update_psycrow_load_2_a1_mem_into_d1
                addq.b  #PSYCROW_TARGETS_PER_SIDE,(psycrow_target_slot).l
update_psycrow_load_2_a1_mem_into_d1:   ; CODE XREF: update_psycrow+132   j
                                        ; update_psycrow+13E   j
                move.w  OBJ_X_OFFSET(a1),d1
                sub.w   (jim_x).l,d1
                move.w  OBJ_Y_OFFSET(a1),d2
                sub.w   (jim_y).l,d2
                move.b  OBJ_HEALTH_OFFSET(a2),d3
                ext.w   d3
                sub.w   d3,d1
                addi.w  #PSYCROW_TARGET_TOLERANCE,d1
                bmi.w   update_psycrow_restore_registers
                subi.w  #PSYCROW_TARGET_WINDOW,d1 ; '"'
                bpl.w   update_psycrow_restore_registers
                move.b  (a2),d3
                ext.w   d3
                sub.w   d3,d2
                addi.w  #PSYCROW_TARGET_TOLERANCE,d2
                bmi.w   update_psycrow_restore_registers
                subi.w  #PSYCROW_TARGET_WINDOW,d2 ; '"'
                bpl.w   update_psycrow_restore_registers
                lea     (psycrow_attack_anims).l,a2
                move.b  (psycrow_target_slot).l,d0
                lsl.l   #PSYCROW_ANIM_PTR_SHIFT,d0
                move.l  (a2,d0.w),OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                move.b  #PSYCROW_STATE_ATTACK,(psycrow_state).l
                clr.b   (psycrow_anim_lock_timer).l
                tst.b   (psycrow_target_slot).l
                beq.s   update_psycrow_add_1_psycrow_target_slot
                cmpi.b  #PSYCROW_LAST_TARGET,(psycrow_target_slot).l
                beq.s   update_psycrow_sub_1_psycrow_target_slot
                jsr     (random_function).l
                btst    #PSYCROW_NEXT_TARGET_BIT,d7
                beq.w   update_psycrow_add_1_psycrow_target_slot
update_psycrow_sub_1_psycrow_target_slot:  ; CODE XREF: update_psycrow+1BE   j
                subq.b  #PSYCROW_TARGET_STEP,(psycrow_target_slot).l
                bra.s   update_psycrow_restore_registers
; ---------------------------------------------------------------------------
update_psycrow_add_1_psycrow_target_slot:  ; CODE XREF: update_psycrow+1B4   j
                                        ; update_psycrow+1CA   j
                addq.b  #PSYCROW_TARGET_STEP,(psycrow_target_slot).l
update_psycrow_restore_registers:       ; CODE XREF: update_psycrow+28   j
                                        ; update_psycrow+CA   j ...
                movem.l (sp)+,d0-d5/a2
                rts
; End of function update_psycrow


collision_with_psycrow:                             ; DATA XREF: ROM:00003678   o
                cmpi.b  #PSYCROW_STATE_SHOT,(psycrow_state).l
                bcc.s   locret_2594E2
                move.w  #PSYCROW_CONTACT_DAMAGE,d0
                jsr     (damage_from_enemy).l ; Повреждения от врагов (но не все)
locret_2594E2:                          ; CODE XREF: collision_with_psycrow+8   j
                rts
; End of function collision_with_psycrow


fire_to_psycrow:                             ; DATA XREF: ROM:00003860   o
                jsr     spawn_hit_effect(pc)
                tst.b   (psycrow_invul_timer).l
                bne.s   locret_259518
                cmpi.b  #PSYCROW_STATE_SHOT,(psycrow_state).l
                bcc.s   locret_259518
                move.l  #anim_psycrow_stunned,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.w  #PSYCROW_STUN_SPEED_Y,OBJ_SPEED_Y_OFFSET(a2)
                clr.w   (dword_18).w
                move.b  #PSYCROW_STATE_SHOT,(psycrow_state).l
locret_259518:                          ; CODE XREF: fire_to_psycrow+A   j
                                        ; fire_to_psycrow+14   j
                rts
; End of function fire_to_psycrow


whip_to_psycrow:                             ; DATA XREF: ROM:0000399C   o
                cmpi.b  #PSYCROW_STATE_SHOT,(psycrow_state).l
                bne.s   locret_259574
                tst.b   (sound_fx_enable).l
                beq.s   apply_psycrow_whip_damage
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (random_function).l
                andi.l  #PSYCROW_WHIP_SOUND_MASK,d7
                addi.l  #PSYCROW_WHIP_SOUND_BASE,d7 ; 'x'
                move.l  d7,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
apply_psycrow_whip_damage:                             ; CODE XREF: whip_to_psycrow+10   j
                move.l  #anim_psycrow_whip_hit,OBJ_ANIM_PTR_OFFSET(a2)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a2)
                move.b  #PSYCROW_STATE_WHIPPED,(psycrow_state).l
                tst.b   OBJ_HEALTH_OFFSET(a2)
                beq.s   locret_259574
                subq.b  #OBJ_HIT_DAMAGE_UNIT,OBJ_HEALTH_OFFSET(a2)
locret_259574:                          ; CODE XREF: whip_to_psycrow+8   j
                                        ; whip_to_psycrow+54   j
                rts
; End of function whip_to_psycrow
