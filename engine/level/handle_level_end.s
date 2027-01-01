handle_level_end:                           ; CODE XREF: game_main+290   p
                tst.b   (level_end_timer).l
                beq.w   locret_245ADA
                cmpi.b  #LEVEL_END_IMMEDIATE,(level_end_timer).l
                beq.s   handle_level_end_test_is_chicken_boss_fight
                subq.b  #TIMER_COUNTDOWN_STEP,(level_end_timer).l
                bne.w   locret_245ADA
handle_level_end_test_is_chicken_boss_fight:  ; CODE XREF: handle_level_end+12   j
                tst.b   (is_chicken_boss_fight).l
                bne.s   handle_level_end_set_andy_asteroids_race_result_to_1
                tst.b   (is_jim_on_rocket).l
                bne.s   handle_level_end_compare_selectedleveloption_with_4
handle_level_end_set_andy_asteroids_race_result_to_1:  ; CODE XREF: handle_level_end+24   j
                move.b  #ANDY_RESULT_WIN,(andy_asteroids_race_result).l
handle_level_end_compare_selectedleveloption_with_4:  ; CODE XREF: handle_level_end+2C   j
                cmpi.b  #LEVEL_ID_SNOT_1,(selectedLevelOption).l
                beq.w   handle_level_end_call_fade_palettes_to_black
                cmpi.b  #LEVEL_ID_SNOT_2,(selectedLevelOption).l
                beq.w   handle_level_end_call_fade_palettes_to_black
                cmpi.b  #LEVEL_ID_PSYCROW,(selectedLevelOption).l
                beq.w   handle_level_end_call_fade_palettes_to_black
                bsr.w   show_groovy_screen
handle_level_end_call_fade_palettes_to_black:  ; CODE XREF: handle_level_end+3E   j
                                        ; handle_level_end+4A   j ...
                jsr     (fade_palettes_to_black).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   destroy_all_objects
                bsr.w   clear_obj_array
                tst.b   (andy_asteroids_race_result).l
                bne.s   handle_level_end_load_level_order_ptr_into_a0
                move.w  #LEVEL_ID_PSYCROW,d0
                bra.w   handle_level_end_write_selectedleveloption
; ---------------------------------------------------------------------------
handle_level_end_load_level_order_ptr_into_a0:  ; CODE XREF: handle_level_end+80   j
                movea.l (level_order_ptr).l,a0
handle_level_end_loop_load_a0_mem_into_d0:  ; CODE XREF: handle_level_end+B0   j
                move.w  (a0)+,d0
                cmpi.w  #LEVEL_ORDER_TYPE_NORMAL,d0
                beq.w   handle_level_end_load_a0_mem_into_d0
                cmpi.w  #LEVEL_ORDER_TYPE_ALT,d0
                beq.w   handle_level_end_load_a0_mem_into_d0
                cmpi.w  #LEVEL_ORDER_END,d0
                bne.s   handle_level_end_load_a0_mem_into_d0
                jmp     ure_the_best_screen
; ---------------------------------------------------------------------------
                move.w  (a0)+,d0
                bra.s   handle_level_end_loop_load_a0_mem_into_d0
; ---------------------------------------------------------------------------
handle_level_end_load_a0_mem_into_d0:   ; CODE XREF: handle_level_end+96   j
                                        ; handle_level_end+9E   j ...
                move.w  (a0)+,d0
                move.l  a0,(level_order_ptr).l
handle_level_end_write_selectedleveloption:  ; CODE XREF: handle_level_end+86   j
                move.b  d0,(selectedLevelOption).l
                jsr     (reset_vscroll).l
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                jsr     (set_hscroll).l
                bsr.w   clear_obj_array
                jsr     (clear_sprite_table).l
                jsr     (nullsub_2).l
                move.l  (sp)+,d0
                bra.w   game_main_set_vdp_ctrl_to_hex8c81
; ---------------------------------------------------------------------------
locret_245ADA:                          ; CODE XREF: handle_level_end+6   j
                                        ; handle_level_end+1A   j
                rts
; End of function handle_level_end
