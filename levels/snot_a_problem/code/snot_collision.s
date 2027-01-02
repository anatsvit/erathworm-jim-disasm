collision_with_snot:                             ; DATA XREF: ROM:000037A8   o
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_257850
                tst.b   (level_end_timer).l
                bne.w   locret_257850
                tst.b   (is_snot_defeated).l
                bne.w   locret_257850
                move.w  #SNOT_BUMP_DAMAGE_ALLOWED,d0
                tst.w   (snot_bump_cooldown).l
                beq.s   collision_with_snot_set_snot_bump_cooldown_to_8
                subq.w  #TIMER_COUNTDOWN_STEP,(snot_bump_cooldown).l
                rts
; ---------------------------------------------------------------------------
collision_with_snot_set_snot_bump_cooldown_to_8:  ; CODE XREF: collision_with_snot+28   j
                move.w  #SNOT_BUMP_COOLDOWN_INIT,(snot_bump_cooldown).l
                tst.b   (sound_fx_enable).l
                beq.s   jim_bungee_select_snot_bump_anim
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SNOT_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
jim_bungee_select_snot_bump_anim:                             ; CODE XREF: collision_with_snot+40   j
                tst.b   (ropejump_anim_locked).l
                bne.s   collision_with_snot_load_snot_state_into_d7
                tst.w   (jim_bungee_going_up).l
                bne.s   jim_bungee_set_snot_bump_rising
                move.l  #anim_jim_bungee_snot_bump_falling,(jim_anim_offset).l
                bra.s   collision_with_snot_load_snot_state_into_d7
; ---------------------------------------------------------------------------
jim_bungee_set_snot_bump_rising:                             ; CODE XREF: jim_bungee_select_snot_bump_anim+E   j
                move.l  #anim_jim_bungee_snot_bump_rising,(jim_anim_offset).l
collision_with_snot_load_snot_state_into_d7:  ; CODE XREF: jim_bungee_select_snot_bump_anim+6   j
                                        ; jim_bungee_select_snot_bump_anim+1A   j
                move.w  (snot_state).l,d7
                cmpi.w  #SNOT_STATE_RAGE,d7
                beq.s   collision_with_snot_load_2_a1_mem_into_d7
                addq.b  #SNOT_HIT_COUNT_STEP,(snot_hits_count).l
                move.b  (snot_hits_count).l,d7
                cmpi.b  #SNOT_RAGE_HIT_THRESHOLD,d7
                bne.w   snot_check_jim_bungee_swing
                clr.b   (snot_hits_count).l
                move.w  #SNOT_RAGE_DURATION,(snot_rage_timer).l
                move.w  #SNOT_STATE_RAGE,(snot_state).l
                move.l  #anim_snot_rage,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                subq.w  #SNOT_RAGE_DAMAGE_GUARD_SUB,d0
collision_with_snot_load_2_a1_mem_into_d7:  ; CODE XREF: collision_with_snot+8C   j
                move.w  OBJ_X_OFFSET(a1),d7
                cmp.w   (jim_obj_x).l,d7
                bcc.s   collision_with_snot_set_jim_delta_x_speed_to_f600
                move.w  #SNOT_BUMP_JIM_RIGHT,(jim_delta_x_speed).l
                move.w  (snot_knockback_speed_x).l,d7
                lsr.w   #SNOT_BUMP_LEFT_SHIFT,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                tst.b   (invincibility_timer).l
                bne.s   locret_257850
                tst.w   d0
                bne.s   locret_257850
                cmpi.w  #SNOT_RAGE_THRESHOLD,(snot_rage_timer).l
                bcc.s   collision_with_snot_call_ropejump_hit_from_left_anim
                jsr     (do_damage_from_enemy).l
collision_with_snot_call_ropejump_hit_from_left_anim:  ; CODE XREF: collision_with_snot+FC   j
                jsr     ropejump_hit_from_left_anim(pc)
locret_257850:                          ; CODE XREF: collision_with_snot+6   j
                                        ; collision_with_snot+10   j ...
                rts
; ---------------------------------------------------------------------------
collision_with_snot_set_jim_delta_x_speed_to_f600:  ; CODE XREF: collision_with_snot+D0   j
                move.w  #SNOT_BUMP_JIM_LEFT,(jim_delta_x_speed).l
                move.w  (snot_knockback_speed_x).l,d7
                lsr.w   #SNOT_BUMP_RIGHT_SHIFT,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                tst.b   (invincibility_timer).l
                bne.s   locret_257850
                tst.w   d0
                bne.s   locret_257850
                cmpi.w  #SNOT_RAGE_THRESHOLD,(snot_rage_timer).l
                bcc.s   collision_with_snot_call_ropejump_hit_from_right_anim
                jsr     (do_damage_from_enemy).l
collision_with_snot_call_ropejump_hit_from_right_anim:  ; CODE XREF: collision_with_snot+132   j
                jsr     ropejump_hit_from_right_anim(pc)
                rts
; ---------------------------------------------------------------------------
snot_check_jim_bungee_swing:                             ; CODE XREF: collision_with_snot+9E   j
                tst.w   (ropejump_swing_pos).l
                bmi.s   collision_with_snot_load_jim_obj_x_into_d7
                move.w  #ROPE_SWING_RESET,(ropejump_swing_pos).l
                tst.b   (ropejump_anim_locked).l
                bne.w   snot_apply_swing_knockback
                move.l  #anim_jim_bungee_swing_falling_recover,(jim_anim_offset).l
                tst.w   (jim_bungee_going_up).l
                beq.s   collision_with_snot_clear_jim_idle_anim_delay
                move.l  #anim_jim_bungee_swing_rising_recover,(jim_anim_offset).l
collision_with_snot_clear_jim_idle_anim_delay:  ; CODE XREF: snot_check_jim_bungee_swing+2A   j
                clr.b   (jim_idle_anim_delay).l
snot_apply_swing_knockback:                             ; CODE XREF: snot_check_jim_bungee_swing+16   j
                move.w  d2,-(sp)
                move.w  (snot_knockback_speed_x).l,d2
                move.w  (jim_obj_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcs.s   collision_with_snot_write_hex18_a1_mem
                neg.w   d2
collision_with_snot_write_hex18_a1_mem:  ; CODE XREF: snot_apply_swing_knockback+12   j
                move.w  d2,OBJ_SPEED_X_OFFSET(a1)
                clr.w   (jim_delta_x_speed).l
                move.w  (sp)+,d2
                bra.w   collision_with_snot_test_sound_fx_enable
; ---------------------------------------------------------------------------
collision_with_snot_load_jim_obj_x_into_d7:  ; CODE XREF: snot_check_jim_bungee_swing+6   j
                move.w  (jim_obj_x).l,d7
                cmp.w   OBJ_X_OFFSET(a1),d7
                bcc.s   collision_with_snot_load_snot_knockback_speed_x_into_d7
                move.w  (snot_knockback_speed_x).l,d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  #SNOT_IMPACT_JIM_LEFT,(jim_delta_x_speed).l
                bra.w   collision_with_snot_load_jim_obj_x_into_d7_2
; ---------------------------------------------------------------------------
collision_with_snot_load_snot_knockback_speed_x_into_d7:  ; CODE XREF: collision_with_snot+1AC   j
                move.w  (snot_knockback_speed_x).l,d7
                neg.w   d7
                move.w  d7,OBJ_SPEED_X_OFFSET(a1)
                move.w  #SNOT_IMPACT_JIM_RIGHT,(jim_delta_x_speed).l
collision_with_snot_load_jim_obj_x_into_d7_2:  ; CODE XREF: collision_with_snot+1C0   j
                move.w  (jim_obj_x).l,d7
                add.w   OBJ_X_OFFSET(a1),d7
                lsr.w   #SNOT_IMPACT_MIDPOINT_SHIFT,d7
                move.w  d7,(ropejump_impact_x).l
                move.b  #ROPE_IMPACT_DURATION,(ropejump_impact_timer).l
                move.w  d2,-(sp)
                move.w  #SNOT_IMPACT_DOWN_Y,d2
                move.w  (jim_obj_y).l,d7
                cmp.w   OBJ_Y_OFFSET(a1),d7
                bcc.w   collision_with_snot_write_hex1a_a1_mem
                move.w  #SNOT_IMPACT_UP_Y,d2
collision_with_snot_write_hex1a_a1_mem:  ; CODE XREF: collision_with_snot+202   j
                move.w  d2,OBJ_SPEED_Y_OFFSET(a1)
                move.w  (sp)+,d2
collision_with_snot_test_sound_fx_enable:  ; CODE XREF: snot_apply_swing_knockback+22   j
                tst.b   (sound_fx_enable).l
                beq.s   collision_with_snot_load_2_a1_mem_into_d7_2
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_SNOT_2).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
collision_with_snot_load_2_a1_mem_into_d7_2:  ; CODE XREF: collision_with_snot+216   j
                move.w  OBJ_X_OFFSET(a1),d7
                cmp.w   (jim_obj_x).l,d7
                bcc.w   collision_with_snot_call_spawn_snot_parts_left
                jsr     (spawn_snot_parts_right).l
                bra.w   select_snot_bump_anim
; ---------------------------------------------------------------------------
collision_with_snot_call_spawn_snot_parts_left:  ; CODE XREF: collision_with_snot+23C   j
                jsr     (spawn_snot_parts_left).l
select_snot_bump_anim:                             ; CODE XREF: collision_with_snot+246   j
                tst.w   (jim_bungee_going_up).l
                beq.w   set_snot_bump_jim_falling
                move.l  #anim_snot_bump_jim_rising,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
set_snot_bump_jim_falling:                             ; CODE XREF: collision_with_snot+256   j
                move.l  #anim_snot_bump_jim_falling,OBJ_ANIM_PTR_OFFSET(a1)
                clr.b   OBJ_ANIM_DELAY_OFFSET(a1)
                rts
; End of function collision_with_snot
