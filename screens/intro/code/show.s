cycle_sega_logo_palette:                ; CODE XREF: run_title_and_options_menu+DE   p
                                        ; run_title_and_options_menu+F6   p
                                        ; DATA XREF: ...
                btst    #FRAME_PARITY_BIT,(frame_counter).l
                bne.s   locret_259DFC
                move.w  (title_palette_cycle_offset).l,d0
                lea     (sega_logo_palette_cycle).l,a0
                adda.w  d0,a0
                move.l  #VDP_CRAM_WRITE_BYTE_02,(VDP_CTRL).l
                move.w  #SEGA_LOGO_COLORS_DBF,d0
cycle_sega_logo_palette_loop_write_vdp_data:  ; CODE XREF: cycle_sega_logo_palette+2C   j
                move.w  (a0)+,(VDP_DATA).l
                dbf     d0,cycle_sega_logo_palette_loop_write_vdp_data
                move.w  (title_palette_cycle_offset).l,d0
                addq.w  #SEGA_LOGO_PALETTE_STEP,d0
                cmpi.w  #SEGA_LOGO_CYCLE_END,d0 ; '8'
                bcs.w   cycle_sega_logo_palette_write_title_palette_cycle_offset
                clr.w   d0
cycle_sega_logo_palette_write_title_palette_cycle_offset:  ; CODE XREF: cycle_sega_logo_palette+3C   j
                move.w  d0,(title_palette_cycle_offset).l
locret_259DFC:                          ; CODE XREF: cycle_sega_logo_palette+8   j
                rts
; End of function cycle_sega_logo_palette


run_title_and_options_menu:                             ; CODE XREF: game_main+DC   p
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                st      (joypad_state).l
                jsr     (enable_skip).l
                jsr     (fill_palettes_black).l
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                move.w  #VDP_MODE4_H40,(VDP_CTRL).l
                jsr     (reset_vscroll).l
                jsr     (clear_vram_alloc_and_vars).l
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                jsr     (set_hscroll).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                clr.b   (level_map_on_plane_b).l
                jsr     (set_planes_64x32).l
                jsr     (load_ascii_font).l
                clr.b   (invincibility_timer).l
                lea     (sega_logo_plane_a_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                jsr     (pre_unpack_rnc).l
                lea     (sega_logo_plane_b_map_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                jsr     (pre_unpack_rnc).l
                lea     (title_logos_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                jsr     (pre_unpack_rnc).l
                jsr     (run_first_frame).l
                clr.w   (title_palette_cycle_offset).l
                lea     (object_title_jim_strong).l,a6
                lea     (obj_01).l,a5
                jsr     (load_sprite_struct).l ; При отключении нет спрайтов и объектов на уровнях
                move.w  #TITLE_JIM_X,OBJ_X_OFFSET(a5)
                move.w  #TITLE_JIM_Y,OBJ_Y_OFFSET(a5)
                jsr     (run_first_frame).l
                lea     (sega_logo_palette).l,a0
                jsr     (fade_palettes_to).l
                jsr     cycle_sega_logo_palette(pc)
                clr.b   (skip_requested).l
                move.w  #INTRO_JIM_WAIT_DBF,d4
run_title_and_options_menu_loop_push_d4:  ; CODE XREF: run_title_and_options_menu+104   j
                move.w  d4,-(sp)
                jsr     (run_one_frame).l
                move.w  (sp)+,d4
                jsr     cycle_sega_logo_palette(pc)
                tst.b   (skip_requested).l
                bne.w   run_title_and_options_menu_call_fill_palettes_black
                dbf     d4,run_title_and_options_menu_loop_push_d4
                jsr     (fade_palettes_to_black).l
                tst.b   (skip_requested).l
                bne.w   run_title_and_options_menu_call_fill_palettes_black
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                jsr     (clear_plane_a).l
                jsr     (clear_plane_b).l
                lea     (license_text).l,a0
                move.w  #LICENSE_TEXT_X,d0
                move.w  #LICENSE_TEXT_Y,d1
                jsr     (write_text).l
                lea     (yellow_palette).l,a0
                jsr     (fade_palettes_to).l
                move.w  #LICENSE_WAIT_COUNT,d0 ; ';'
                jsr     (run_frames_skippable).l
                jsr     (fade_palettes_to_black).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                tst.b   (skip_requested).l
                bne.w   run_title_and_options_menu_call_fill_palettes_black
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                tst.b   (music_enable).l
                beq.s   run_title_and_options_menu_set_skip_title_music_restart
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_NJ_CITY).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
run_title_and_options_menu_set_skip_title_music_restart:  ; CODE XREF: run_title_and_options_menu+18A   j
                st      (skip_title_music_restart).l
                jsr     (destroy_all_objects).l
                jsr     (clear_sprite_table).l
                jsr     (clear_obj_array).l
                jsr     (clear_plane_a).l
                lea     (intro_logos_backmap_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                jsr     (pre_unpack_rnc).l
                lea     (intro_logos_palette).l,a0
                jsr     (fade_palettes_to).l
                move.w  #INTRO_LOGOS_WAIT_COUNT,d4 ; 'w'
                jsr     (run_frames_skippable_d4).l
                bne.s   run_title_and_options_menu_call_fill_palettes_black
                jsr     (fade_palettes_to_black).l
                tst.b   (skip_requested).l
                bne.w   *+M68K_BRANCH_W_BYTES
