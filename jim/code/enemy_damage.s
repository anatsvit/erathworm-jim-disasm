do_damage_from_enemy:                             ; CODE XREF: chicken_boss_control_jim+46   p
                                        ; chicken_boss_control_jim+A6   p ...
                move.l  d0,-(sp)
                move.w  #JIM_HIT_DAMAGE,d0
                bsr.w   damage_from_enemy ; Повреждения от врагов (но не все)
                move.l  (sp)+,d0
                rts
; End of function do_damage_from_enemy


; Повреждения от врагов (но не все)
damage_from_enemy:                      ; CODE XREF: do_damage_from_enemy+6   p
                                        ; collision_with_green_goose_caterpillar+6   p ...
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_24B122
                tst.b   (level_finish_enable).l
                bne.w   locret_24B122
                cmpi.b  #JIM_STATE_HIT,(jim_state).l ; '>'
                beq.w   locret_24B122
                tst.b   (jim_dead_enable).l
                bne.w   locret_24B122
                tst.b   (level_end_timer).l
                bne.w   locret_24B122
                tst.b   (invincibility_timer).l
                bne.w   locret_24B122
                tst.w   (jim_y_speed).l
                bmi.w   damage_from_enemy_clear_is_jim_fire
                tst.b   (is_jim_ropejumper).l
                bne.w   damage_from_enemy_clear_is_jim_fire
                tst.b   (platform_type_under_jim).l
                beq.w   damage_from_enemy_clear_is_jim_fire
                tst.b   (is_jim_on_chain).l
                bne.w   damage_from_enemy_clear_is_jim_fire
                cmpi.b  #RIDE_ID_CAGE,(jim_ride_obj_id).l ; '`'
                beq.w   damage_from_enemy_clear_is_jim_fire
                tst.b   (naked_worm_enable).l
                beq.s   damage_from_enemy_use_anim_jim_hit
                move.l  #anim_naked_worm_hit,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                bra.s   damage_from_enemy_clear_jim_walking_direction
; ---------------------------------------------------------------------------
damage_from_enemy_use_anim_jim_hit:     ; CODE XREF: damage_from_enemy+78   j
                move.l  #anim_jim_hit,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                move.b  #JIM_STATE_HIT,(jim_state).l ; '>'
damage_from_enemy_clear_jim_walking_direction:  ; CODE XREF: damage_from_enemy+8A   j
                clr.b   (jim_walking_direction).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
damage_from_enemy_clear_is_jim_fire:    ; CODE XREF: damage_from_enemy+44   j
                                        ; damage_from_enemy+4E   j ...
                clr.b   (is_jim_fire).l
                tst.b   (sound_fx_enable).l
                beq.s   damage_from_enemy_compare_difficulty_level_with_1
                movem.l d0-d1/a0-a1/a6,-(sp)
                bsr.w   random_function
                andi.l  #JIM_HIT_SOUND_MASK,d7
                cmpi.b  #JIM_HIT_SOUND_REMAP_FROM,d7
                bne.s   damage_from_enemy_add_hex6b_d7
                move.b  #JIM_HIT_SOUND_REMAP_TO,d7
damage_from_enemy_add_hex6b_d7:         ; CODE XREF: damage_from_enemy+D6   j
                addi.l  #JIM_HIT_SOUND_BASE,d7 ; 'k'
                move.l  d7,-(sp)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
damage_from_enemy_compare_difficulty_level_with_1:  ; CODE XREF: damage_from_enemy+C2   j
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   damage_from_enemy_call_damage_jim
                move.w  d0,d7
                lsr.w   #JIM_DAMAGE_HALF_SHIFT,d0
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   damage_from_enemy_call_damage_jim
                add.w   d7,d0
damage_from_enemy_call_damage_jim:      ; CODE XREF: damage_from_enemy+FE   j
                                        ; damage_from_enemy+10C   j
                bsr.w   damage_jim
locret_24B122:                          ; CODE XREF: damage_from_enemy+6   j
                                        ; damage_from_enemy+10   j ...
                rts
; End of function damage_from_enemy
