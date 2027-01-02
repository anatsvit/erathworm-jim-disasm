cheat_code:                             ; CODE XREF: pause_handler+76   p
                move.b  (joypad_state).l,d0
                eori.b  #PAD_STATE_INVERT_MASK,d0
                cmpi.b  #CHEAT_WAIT_RELEASE,(cheat_input_pos).l
                bne.s   cheat_code_set_a0_to_cheat_input_buf
                tst.b   d0
                bne.s   locret_24B85E
                clr.b   (cheat_input_pos).l
locret_24B85E:                          ; CODE XREF: cheat_code+16   j
                                        ; cheat_code+16E   j ...
                rts
; ---------------------------------------------------------------------------
cheat_code_set_a0_to_cheat_input_buf:   ; CODE XREF: cheat_code+12   j
                movea.l #cheat_input_buf,a0
                clr.w   d1
                move.b  (cheat_input_pos).l,d1
                tst.b   d0
                bne.s   cheat_code_or_d0_a0_d1_mem
                tst.b   (a0,d1.w)
                bne.s   cheat_code_add_1_cheat_input_pos
                tst.b   (cheat_input_timer).l
                beq.s   cheat_code_call_cheat_input_reset
                subq.b  #TIMER_COUNTDOWN_STEP,(cheat_input_timer).l
                rts
; ---------------------------------------------------------------------------
cheat_code_call_cheat_input_reset:      ; CODE XREF: cheat_code+3E   j
                bsr.w   cheat_input_reset
                rts
; ---------------------------------------------------------------------------
cheat_code_or_d0_a0_d1_mem:             ; CODE XREF: cheat_code+30   j
                or.b    d0,(a0,d1.w)
                move.b  #CHEAT_INPUT_TIMEOUT,(cheat_input_timer).l
                rts
; ---------------------------------------------------------------------------
cheat_code_add_1_cheat_input_pos:       ; CODE XREF: cheat_code+36   j
                addq.b  #CHEAT_INPUT_POS_STEP,(cheat_input_pos).l
                cmpi.b  #CHEAT_INPUT_LENGTH,(cheat_input_pos).l
                beq.s   cheat_code_set_d0_to_hex2e
                move.b  #CHEAT_INPUT_TIMEOUT,(cheat_input_timer).l
                rts
; ---------------------------------------------------------------------------
cheat_code_set_d0_to_hex2e:             ; CODE XREF: cheat_code+6A   j
                move.w  #CHEAT_SCAN_DBF,d0 ; '.'
                movea.l #cheat_codes_buttons,a1
cheat_code_set_a0_to_cheat_input_buf_2:  ; CODE XREF: cheat_code+9E   j
                movea.l #cheat_input_buf,a0
                move.b  (a1)+,d3
                clr.b   d2
                move.w  #CHEAT_INPUT_DBF,d1
cheat_code_compare_a1_mem_with_a0_mem:  ; CODE XREF: cheat_code:cheat_code_loop_d1   j
                cmpm.b  (a0)+,(a1)+
                beq.s   cheat_code_loop_d1
                move.b  #CHEAT_INPUT_MISMATCH,d2
cheat_code_loop_d1:                     ; CODE XREF: cheat_code+90   j
                dbf     d1,cheat_code_compare_a1_mem_with_a0_mem
                tst.b   d2
                beq.s   cheat_code_call_cheat_input_reset_2
                dbf     d0,cheat_code_set_a0_to_cheat_input_buf_2
                bsr.w   cheat_input_reset
                rts
; ---------------------------------------------------------------------------
cheat_code_call_cheat_input_reset_2:    ; CODE XREF: cheat_code+9C   j
                bsr.w   cheat_input_reset
                cmpi.b  #CHEAT_OPEN_MENU,d3
                beq.w   cheat_code_call_show_cheat_menu_splash
                tst.b   (sound_fx_enable).l
                beq.s   cheat_code_set_d0_to_hex1e
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CHEATER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
cheat_code_set_d0_to_hex1e:             ; CODE XREF: cheat_code+BA   j
                move.w  #CHEAT_ACCEPT_DELAY,d0
                bsr.w   wait_frames_skippable
                cmpi.b  #CHEAT_LIFE,d3
                beq.w   cheat_code_call_add_live
                cmpi.b  #CHEAT_LIFE_ONCE,d3
                beq.s   cheat_code_test_cheat_extra_life_used
                cmpi.b  #CHEAT_HEALTH,d3
                beq.w   cheat_code_call_set_100_health
                cmpi.b  #CHEAT_HEALTH_ONCE,d3
                beq.w   cheat_code_test_cheat_full_health_used
                cmpi.b  #CHEAT_AMMO,d3
                beq.w   cheat_code_test_sound_fx_enable
                cmpi.b  #CHEAT_AMMO_ONCE,d3
                beq.w   cheat_code_test_cheat_ammo_used
                cmpi.b  #CHEAT_PLASMA,d3
                beq.w   cheat_code_test_sound_fx_enable_2
                cmpi.b  #CHEAT_PLASMA_ONCE,d3
                beq.w   cheat_code_test_cheat_plasma_used
                cmpi.b  #CHEAT_CONTINUE,d3
                beq.w   cheat_code_compare_continues_count_with_5
                cmpi.b  #CHEAT_CONTINUE_ONCE,d3
                beq.w   cheat_code_test_cheat_continue_used
                cmpi.b  #CHEAT_TOGGLE_MODE,d3
                beq.w   cheat_code_eori_hexff_cheat_mode
                cmpi.b  #CHEAT_MAP_VIEW,d3
                beq.w   cheat_code_set_map_view_mode
                cmpi.b  #CHEAT_LEVEL_SKIP,d3
                beq.w   cheat_code_set_level_end_timer
                cmpi.b  #CHEAT_BEST_SCREEN,d3
                beq.w   cheat_code_pop_d0
                bsr.w   fill_palettes_black
                bsr.w   destroy_all_objects
                bsr.w   clear_sprite_table
                bsr.w   clear_obj_array
                move.b  d3,(selectedLevelOption).l
                move.l  (sp)+,d0
                jmp     game_main_call_set_planes_64x32(pc)
; ---------------------------------------------------------------------------
cheat_code_test_cheat_extra_life_used:  ; CODE XREF: cheat_code+EA   j
                tst.b   (cheat_extra_life_used).l
                bne.w   locret_24B85E
                st      (cheat_extra_life_used).l
cheat_code_call_add_live:               ; CODE XREF: cheat_code+E2   j
                jsr     (add_live).l
                rts
; ---------------------------------------------------------------------------
cheat_code_test_cheat_full_health_used:  ; CODE XREF: cheat_code+F8   j
                tst.b   (cheat_full_health_used).l
                bne.w   locret_24B85E
                st      (cheat_full_health_used).l
cheat_code_call_set_100_health:         ; CODE XREF: cheat_code+F0   j
                jsr     set_100_health(pc)
                rts
; ---------------------------------------------------------------------------
cheat_code_test_cheat_ammo_used:        ; CODE XREF: cheat_code+108   j
                tst.b   (cheat_ammo_used).l
                bne.w   locret_24B85E
                st      (cheat_ammo_used).l
cheat_code_test_sound_fx_enable:        ; CODE XREF: cheat_code+100   j
                tst.b   (sound_fx_enable).l
                beq.s   cheat_code_set_bullets_count_to_1000
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_AMMO).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
cheat_code_set_bullets_count_to_1000:   ; CODE XREF: cheat_code+1AC   j
                move.l  #AMMO_CHEAT_ASCII,(bullets_count).l
                rts
; ---------------------------------------------------------------------------
cheat_code_test_cheat_plasma_used:      ; CODE XREF: cheat_code+118   j
                tst.b   (cheat_plasma_used).l
                bne.w   locret_24B85E
                st      (cheat_plasma_used).l
cheat_code_test_sound_fx_enable_2:      ; CODE XREF: cheat_code+110   j
                tst.b   (sound_fx_enable).l
                beq.s   cheat_code_set_plasma_count_ammo_to_9
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_PLASMA).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
cheat_code_set_plasma_count_ammo_to_9:  ; CODE XREF: cheat_code+1EA   j
                move.b  #PLASMA_CHEAT_AMOUNT,(plasma_count_ammo).l
                st      (is_current_gun_plasma).l
                rts
; ---------------------------------------------------------------------------
cheat_code_test_cheat_continue_used:    ; CODE XREF: cheat_code+128   j
                tst.b   (cheat_continue_used).l
                bne.w   locret_24B85E
                st      (cheat_continue_used).l
cheat_code_compare_continues_count_with_5:  ; CODE XREF: cheat_code+120   j
                cmpi.b  #CHEAT_CONTINUE_LIMIT,(continues_count).l
                beq.w   locret_24B85E
                addq.b  #CONTINUE_AWARD_COUNT,(continues_count).l
                rts
; ---------------------------------------------------------------------------
cheat_code_eori_hexff_cheat_mode:       ; CODE XREF: cheat_code+130   j
                eori.b  #CHEAT_MODE_TOGGLE_MASK,(cheat_mode).l
                rts
; ---------------------------------------------------------------------------
cheat_code_set_map_view_mode:           ; CODE XREF: cheat_code+138   j
                st      (map_view_mode).l
                clr.b   (camera_disable_value).l
                clr.b   (camera_disable_value+CAMERA_DISABLE_BYTE_OFFSET).l
                clr.b   (camera_lock_y).l
                clr.b   (game_paused).l
                rts
; ---------------------------------------------------------------------------
cheat_code_set_level_end_timer:         ; CODE XREF: cheat_code+140   j
                st      (level_end_timer).l
                move.w  #CHEAT_SKIP_DELAY,d0 ; '<'
                bsr.w   wait_frames_skippable
                rts
; ---------------------------------------------------------------------------
cheat_code_pop_d0:                      ; CODE XREF: cheat_code+148   j
                move.l  (sp)+,d0
                jmp     ure_the_best_screen
; ---------------------------------------------------------------------------
cheat_code_call_show_cheat_menu_splash:  ; CODE XREF: cheat_code+B0   j
                bsr.w   show_cheat_menu_splash
                bsr.w   clear_plane_a
                bsr.w   clear_plane_b
                bsr.w   clear_game_vars
                bsr.w   cheat_menu
                move.l  (sp)+,d0
                jmp     game_main_call_set_planes_64x32(pc)
; End of function cheat_code


; сброс ввода чит-кода: cheat_input_timer = $B4, cheat_input_pos = $FF (ждать отпускания кнопок), cheat_input_buf обнулён
cheat_input_reset:                             ; CODE XREF: pause_handler+66   p
                                        ; cheat_code:cheat_code_call_cheat_input_reset   p ...
                move.b  #CHEAT_INPUT_TIMEOUT,(cheat_input_timer).l
                move.b  #CHEAT_WAIT_RELEASE,(cheat_input_pos).l
                move.w  #CHEAT_INPUT_DBF,d0
                movea.l #cheat_input_buf,a0
cheat_input_reset_loop_clear_a0_mem:    ; CODE XREF: cheat_input_reset+1C   j
                clr.b   (a0)+
                dbf     d0,cheat_input_reset_loop_clear_a0_mem
                rts
; End of function cheat_input_reset
