ure_the_best_screen:                             ; CODE XREF: handle_level_end+A8   j
                                        ; cheat_code+276   j
                bsr.w   fill_palettes_black
                bsr.w   destroy_all_objects
                bsr.w   clear_sprite_table
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                clr.l   (bg_anim_data_ptr).l
                clr.w   (bg_anim_data_size).l
                bsr.w   reset_vscroll
                clr.b   (level_map_on_plane_b).l
                bsr.w   set_planes_64x32
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                bsr.w   set_hscroll
                clr.b   (invincibility_timer).l
                bsr.w   clear_plane_b
                lea     (ure_the_best_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (game_over_continue_ending_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                bsr.w   run_first_frame
                lea     (ure_the_best_palette).l,a0
                bsr.w   load_palette_line0
                lea     (jim_palette).l,a0
                bsr.w   load_palette_line3
                tst.b   (sound_fx_enable).l
                beq.s   ure_the_best_screen_set_d4_to_hexef
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_LIVEUP).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
ure_the_best_screen_set_d4_to_hexef:    ; CODE XREF: ure_the_best_screen+80   j
                move.w  #ENDING_INTRO_DBF,d4
ure_the_best_screen_loop_push_d4:       ; CODE XREF: ure_the_best_screen+C8   j
                move.w  d4,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d4
                bsr.w   is_joypad_button_b
                beq.w   ure_the_best_screen_call_fade_palettes_to_black
                bsr.w   is_joypad_button_c
                beq.w   ure_the_best_screen_call_fade_palettes_to_black
                bsr.w   is_joypad_button_a
                beq.w   ure_the_best_screen_call_fade_palettes_to_black
                bsr.w   is_joypad_button_start
                beq.w   ure_the_best_screen_call_fade_palettes_to_black
                dbf     d4,ure_the_best_screen_loop_push_d4
ure_the_best_screen_call_fade_palettes_to_black:  ; CODE XREF: ure_the_best_screen+AC   j
                                        ; ure_the_best_screen+B4   j ...
                bsr.w   fade_palettes_to_black
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   clear_plane_a
                lea     (ending_backmap_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (snt_graphic_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                lea     (obj_01).l,a5
                lea     (object_jim_end_screen).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_JIM_X,OBJ_X_OFFSET(a5) ; ' '
                move.w  #ENDING_JIM_Y,OBJ_Y_OFFSET(a5)
                lea     (obj_02).l,a5
                lea     (object_princess).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_PRINCESS_X,OBJ_X_OFFSET(a5)
                move.w  #ENDING_PRINCESS_Y,OBJ_Y_OFFSET(a5)
                lea     (obj_pool_ad06).l,a5
                lea     (object_cow_end_screen).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_COW_X,OBJ_X_OFFSET(a5)
                move.w  #ENDING_COW_Y,OBJ_Y_OFFSET(a5)
                lea     (ending_princess_rock_slot).l,a5
                lea     (object_ending_princess_rock).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_ROCK_X,OBJ_X_OFFSET(a5)
                move.w  #ENDING_ROCK_Y,OBJ_Y_OFFSET(a5)
                lea     (ending_rock_slot).l,a5
                lea     (object_ending_rock_break).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_ROCK_X,OBJ_X_OFFSET(a5)
                move.w  #ENDING_ROCK_Y,OBJ_Y_OFFSET(a5)
                bsr.w   find_free_obj_slot_ad06
                lea     (object_ending_waves).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_WAVE_LEFT_X,OBJ_X_OFFSET(a5)
                move.w  #ENDING_WAVE_LEFT_Y,OBJ_Y_OFFSET(a5)
                bsr.w   find_free_obj_slot_ad06
                lea     (object_ending_waves).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #ENDING_WAVE_RIGHT_X,OBJ_X_OFFSET(a5)
                move.w  #ENDING_WAVE_RIGHT_Y,OBJ_Y_OFFSET(a5)
                move.l  #anim_ending_waves_half_cycle,OBJ_ANIM_PTR_OFFSET(a5)
                move.b  #ENDING_STATE_START,(ure_the_best_state).l
                bsr.w   run_first_frame
                lea     (ending_palette).l,a0
                bsr.w   load_palette_lines_0_1
                lea     (jim_palette).l,a0
                bsr.w   load_palette_line3
                tst.b   (music_enable).l
                beq.s   ure_the_best_screen_clear_screen_shake_phase
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_END_1).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
ure_the_best_screen_clear_screen_shake_phase:  ; CODE XREF: ure_the_best_screen+1EE   j
                clr.b   (screen_shake_phase).l
                lea     (ending_palette_cycle).l,a0
                lea     (palette_cycle_buf).l,a1
                move.w  #ENDING_PALETTE_INIT_DBF,d0
ure_the_best_screen_loop_write_a1_mem:  ; CODE XREF: ure_the_best_screen+222   j
                move.w  (a0)+,(a1)+
                dbf     d0,ure_the_best_screen_loop_write_a1_mem
                move.b  #ENDING_RIDE_ID,(jim_ride_obj_id).l
ure_the_best_screen_loop:                             ; CODE XREF: ure_the_best_screen:ure_the_best_screen_next_frame   j
                bsr.w   run_one_frame
                bsr.w   cycle_ending_palette
                bsr.w   ending_apply_vscroll_and_shake
                cmpi.b  #ENDING_STATE_EXIT,(ure_the_best_state).l
                beq.s   ure_the_best_screen_exit
                jsr     (is_joypad_button_start).l
                beq.s   ure_the_best_screen_exit
                cmpi.b  #ENDING_STATE_CREDITS,(ure_the_best_state).l
                bne.s   ure_the_best_screen_next_frame
                jsr     (load_ascii_font).l
                lea     (white_palette).l,a0
                jsr     (load_palette_line2).l
                bsr.w   scroll_end_titles
                bsr.w   clear_plane_a
                move.b  #ENDING_STATE_AFTER_CREDITS,(ure_the_best_state).l
ure_the_best_screen_next_frame:                             ; CODE XREF: ure_the_best_screen+254   j
                bra.s   ure_the_best_screen_loop
; ---------------------------------------------------------------------------
ure_the_best_screen_exit:                             ; CODE XREF: ure_the_best_screen+242   j
                                        ; ure_the_best_screen+24A   j
                bsr.w   fade_palettes_to_black
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                move.l  (sp)+,d0
                bra.w   game_main_call_reset_game_state
; End of function ure_the_best_screen


ending_apply_vscroll_and_shake:                             ; CODE XREF: ure_the_best_screen+236   p
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l
                clr.w   (screen_shake_sprite_offset).l
                tst.b   (screen_shake_phase).l
                beq.s   ending_apply_vscroll_and_shake_write_vdp_data
                clr.w   d7
                move.b  (screen_shake_phase).l,d7
                lea     (screen_shake_table).l,a0
                move.b  (a0,d7.w),d1
                ext.w   d1
                addq.b  #SHAKE_PHASE_STEP,d7
                cmpi.b  #ENDING_SHAKE_END_1,d7
                beq.s   ending_apply_vscroll_and_shake_clear_d7
                cmpi.b  #ENDING_SHAKE_END_3,d7 ; '0'
                beq.s   ending_apply_vscroll_and_shake_clear_d7
                cmpi.b  #ENDING_SHAKE_END_2,d7 ; ' '
                bne.s   ending_apply_vscroll_and_shake_write_screen_shake_phase
ending_apply_vscroll_and_shake_clear_d7:  ; CODE XREF: ending_apply_vscroll_and_shake+32   j
                                        ; ending_apply_vscroll_and_shake+38   j
                clr.w   d7
ending_apply_vscroll_and_shake_write_screen_shake_phase:  ; CODE XREF: ending_apply_vscroll_and_shake+3E   j
                move.b  d7,(screen_shake_phase).l
                add.w   d1,d0
                neg.w   d1
                move.w  d1,(screen_shake_sprite_offset).l
                andi.w  #ENDING_VSCROLL_MASK,d0
ending_apply_vscroll_and_shake_write_vdp_data:  ; CODE XREF: ending_apply_vscroll_and_shake+16   j
                move.w  d0,(VDP_DATA).l
                rts
; End of function ending_apply_vscroll_and_shake


cycle_ending_palette:                             ; CODE XREF: ure_the_best_screen+232   p
                                        ; scroll_end_titles+52   p ...
                move.b  (frame_counter).l,d7
                andi.b  #FRAME_MOD_4_MASK,d7
                bne.s   locret_24C448
                move.l  #VDP_CRAM_WRITE_BYTE_12,(VDP_CTRL).l
                lea     (palette_cycle_buf).l,a0
                lea     ((palette_cycle_buf+PALETTE_COLOR_BYTES)).l,a1
                move.w  (a0),d1
                move.w  #ENDING_PALETTE_SHIFT_DBF,d0
cycle_ending_palette_loop_load_a1_mem_into_d2:  ; CODE XREF: cycle_ending_palette+32   j
                move.w  (a1)+,d2
                move.w  d2,(a0)+
                move.w  d2,(VDP_DATA).l
                dbf     d0,cycle_ending_palette_loop_load_a1_mem_into_d2
                move.w  d1,(a0)
                move.w  d1,(VDP_DATA).l
locret_24C448:                          ; CODE XREF: cycle_ending_palette+A   j
                rts
; End of function cycle_ending_palette
