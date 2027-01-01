show_level_title_screen:                             ; CODE XREF: game_main+10E   p
                clr.w   (menu_selected_item).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                st      (is_jim_fire).l
                jsr     fill_palettes_black(pc)
                jsr     reset_vscroll(pc)
                jsr     destroy_all_objects(pc)
                jsr     clear_sprite_table(pc)
                clr.b   (level_map_on_plane_b).l
                jsr     set_planes_64x32(pc)
                jsr     reset_vscroll(pc)
                lea     (vdp_data_3aec).w,a1
                jsr     load_hscroll_table(pc)
                jsr     clear_plane_b(pc)
                lea     (level_title_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                jsr     pre_unpack_rnc(pc)
                lea     (level_title_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                jsr     pre_unpack_rnc(pc)
                lea     (level_title_backmap_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                jsr     pre_unpack_rnc(pc)
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l ; SET_HSCROLL_TYPE_AS_FULLSCREEN
                                        ; FULLSCREEN_VSCROLL_MODE
                                        ; DISABLE_EXT_INTERRUPT
                jsr     run_first_frame(pc)
                lea     (level_title_palette).l,a0
                jsr     load_palette_lines_0_1(pc)
                clr.b   (invincibility_timer).l
                move.b  (selectedLevelOption).l,d0
                move.b  d0,(funchar_text_id).l
                jsr     show_funchar_text(pc)
                jsr     run_first_frame(pc)
                lea     (funchar_palette).l,a0
                jsr     load_palette_line2(pc)
                tst.b   (music_enable).l
                beq.s   show_level_title_screen_set_d4_to_hex12b
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_NJ_CITY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
show_level_title_screen_set_d4_to_hex12b:  ; CODE XREF: show_level_title_screen+B2   j
                move.w  #LEVEL_TITLE_WAIT_DBF,d4
show_level_title_screen_loop_push_d4:   ; CODE XREF: show_level_title_screen+E6   j
                                        ; show_level_title_screen+F2   j
                move.w  d4,-(sp)
                jsr     run_one_frame(pc)
                move.w  (sp)+,d4
                jsr     is_joypad_button_any(pc)
                beq.s   show_level_title_screen_test_is_jim_fire
                clr.b   (is_jim_fire).l
                dbf     d4,show_level_title_screen_loop_push_d4
                bra.s   show_level_title_screen_call_fade_palettes_to_black
; ---------------------------------------------------------------------------
show_level_title_screen_test_is_jim_fire:  ; CODE XREF: show_level_title_screen+DE   j
                tst.b   (is_jim_fire).l
                bne.s   show_level_title_screen_loop_push_d4
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                cmpi.b  #DEMO_PLAY,(demo_mode).l
                bne.w   show_level_title_screen_call_fade_palettes_to_black
                move.l  (sp)+,d0
                bra.w   play_demo_input_frame_call_destroy_all_objects
; ---------------------------------------------------------------------------
show_level_title_screen_call_fade_palettes_to_black:  ; CODE XREF: show_level_title_screen+EA   j
                                        ; show_level_title_screen+10A   j
                jsr     fade_palettes_to_black(pc)
                rts
; End of function show_level_title_screen
