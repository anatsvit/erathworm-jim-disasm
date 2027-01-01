show_cheat_menu_splash:                             ; CODE XREF: cheat_code:cheat_code_call_show_cheat_menu_splash   p
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   fill_palettes_black
                bsr.w   destroy_all_objects
                bsr.w   clear_sprite_table
                bsr.w   clear_obj_array
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                move.w  #VDP_MODE4_H40,(VDP_CTRL).l
                bsr.w   reset_vscroll
                bsr.w   load_ascii_font
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  d2,d3
                bsr.s   set_hscroll
                bsr.w   clear_plane_a
                lea     (cheat_photo_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (splash_options_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                lea     (cheat_menu_palette).l,a0
                bsr.w   load_palette_line0
                lea     (white_palette).l,a0
                bsr.w   load_palette_line2
                st      (text_typewriter_enable).l
                lea     (cheat_menu_splash_text).l,a0
                move.w  #CHEAT_SPLASH_TEXT_X,d0
                move.w  #CHEAT_SPLASH_TEXT_Y,d1
                bsr.w   write_text
                clr.b   (text_typewriter_enable).l
                tst.b   (sound_fx_enable).l
                beq.s   show_cheat_menu_splash_set_d0_to_hexb4
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CHEATER).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
show_cheat_menu_splash_set_d0_to_hexb4:  ; CODE XREF: show_cheat_menu_splash+98   j
                move.w  #CHEAT_SPLASH_WAIT_FRAMES,d0
                bsr.w   wait_frames_skippable
                bsr.w   fade_palettes_to_black
                rts
; End of function show_cheat_menu_splash
