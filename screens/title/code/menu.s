run_title_and_options_menu_call_fill_palettes_black:  ; CODE XREF: run_title_and_options_menu+100   j
                                        ; run_title_and_options_menu+114   j ...
                jsr     (fill_palettes_black).l
                tst.b   (skip_title_music_restart).l
                bne.s   run_title_and_options_menu_set_vdp_ctrl_to_hex8b00
                tst.b   (music_enable).l
                beq.s   run_title_and_options_menu_set_vdp_ctrl_to_hex8b00
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_NJ_CITY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
run_title_and_options_menu_set_vdp_ctrl_to_hex8b00:  ; CODE XREF: run_title_and_options_menu+20A   j
                                        ; run_title_and_options_menu+212   j
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                move.w  #VDP_MODE4_H40,(VDP_CTRL).l
                jsr     (disable_skip).l
run_title_and_options_menu_clear_menu_selected_item:  ; CODE XREF: run_title_and_options_menu+58E   j
                clr.w   (menu_selected_item).l
                jsr     (clear_plane_a).l
                lea     (title_backmap_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                jsr     (pre_unpack_rnc).l
                st      (frame_counter).l
                move.b  #FUNCHAR_TEXT_PRESS_START,d0
                move.b  d0,(funchar_text_id).l
                jsr     (draw_funchar_text).l
                move.b  #FUNCHAR_TEXT_TITLE_OPTIONS,d0
                move.b  d0,(funchar_text_id).l
                jsr     (draw_funchar_text).l
                jsr     (run_first_frame).l
                lea     (title_palette).l,a0
                jsr     (fade_palettes_to).l
                tst.b   (sound_fx_enable).l
                beq.s   run_title_and_options_menu_set_options_page_to_0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_EJIM_TITLE).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
run_title_and_options_menu_set_options_page_to_0:  ; CODE XREF: run_title_and_options_menu+2AC   j
                move.b  #MENU_PAGE_TITLE,(options_page).l
                st      (menu_wait_release).l
                st      (is_jim_fire).l
                clr.w   (menu_selected_item).l
run_title_and_options_menu_set_menu_idle_timer_to_hex1e0:  ; CODE XREF: run_title_and_options_menu+310   j
                                        ; run_title_and_options_menu+328   j ...
                move.w  #MENU_IDLE_TIMEOUT,(menu_idle_timer).l
run_title_and_options_menu_add_1_frame_counter:  ; CODE XREF: run_title_and_options_menu+346   j
                                        ; run_title_and_options_menu+364   j
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                subq.w  #TIMER_COUNTDOWN_STEP,(menu_idle_timer).l
                beq.w   run_title_and_options_menu_call_fade_palettes_to_black
                jsr     (run_one_frame).l
                jsr     (is_joypad_button_any).l
                bne.w   run_title_and_options_menu_clear_menu_wait_release
                tst.b   (menu_wait_release).l
                bne.s   run_title_and_options_menu_set_menu_idle_timer_to_hex1e0
                tst.w   (menu_selected_item).l
                beq.w   run_title_and_options_menu_test_menu_wait_release
                cmpi.w  #TITLE_ITEM_OPTIONS,(menu_selected_item).l
                beq.w   run_title_and_options_menu_set_menu_selected_item_to_hexff
                bra.s   run_title_and_options_menu_set_menu_idle_timer_to_hex1e0
; ---------------------------------------------------------------------------
run_title_and_options_menu_clear_menu_wait_release:  ; CODE XREF: run_title_and_options_menu+306   j
                clr.b   (menu_wait_release).l
run_title_and_options_menu_call_is_joypad_button_down:  ; CODE XREF: run_title_and_options_menu+36C   j
                jsr     (is_joypad_button_down).l
                beq.s   run_title_and_options_menu_test_is_jim_fire
                jsr     (is_joypad_button_up).l
                bne.s   run_title_and_options_menu_clear_is_jim_fire
run_title_and_options_menu_test_is_jim_fire:  ; CODE XREF: run_title_and_options_menu+336   j
                tst.b   (is_jim_fire).l
                bne.s   run_title_and_options_menu_add_1_frame_counter
                eori.w  #MENU_ITEM_TOGGLE_MASK,(menu_selected_item).l
                jsr     (play_switch_option_sound).l
                st      (is_jim_fire).l
                bra.s   run_title_and_options_menu_set_menu_idle_timer_to_hex1e0
; ---------------------------------------------------------------------------
run_title_and_options_menu_clear_is_jim_fire:  ; CODE XREF: run_title_and_options_menu+33E   j
                clr.b   (is_jim_fire).l
                bra.s   run_title_and_options_menu_add_1_frame_counter
; ---------------------------------------------------------------------------
run_title_and_options_menu_test_menu_wait_release:  ; CODE XREF: run_title_and_options_menu+318   j
                tst.b   (menu_wait_release).l
                bne.s   run_title_and_options_menu_call_is_joypad_button_down
run_title_and_options_menu_call_fill_palettes_white:  ; CODE XREF: run_title_and_options_menu+676   j
                                        ; run_title_and_options_menu+694   j
                jsr     (fill_palettes_white).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                rts
; ---------------------------------------------------------------------------
