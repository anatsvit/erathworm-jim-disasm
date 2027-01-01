game_over_screen:                             ; CODE XREF: handle_jim_death_and_respawn+10C   j
                bsr.w   fill_palettes_black
                bsr.w   destroy_all_objects
                bsr.w   clear_sprite_table
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                clr.l   (bg_anim_data_ptr).l
                clr.w   (bg_anim_data_size).l
                bsr.w   reset_vscroll
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                bsr.w   set_hscroll
                move.b  #LEVEL_ID_NEW_JUNK_CITY,(selectedLevelOption).l
                clr.b   (invincibility_timer).l
                bsr.w   clear_plane_a
                lea     (game_over_backmap_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (game_over_continue_ending_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                bsr.w   run_first_frame
                tst.b   (music_enable).l
                beq.s   restore_respawn_point_address_of_game_over_palette
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_GAME_OVER).w                     ; Game over music (on Game over screen)
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
restore_respawn_point_address_of_game_over_palette:  ; CODE XREF: restore_respawn_point+E4   j
                lea     (game_over_palette).l,a0
                bsr.w   load_palette_lines_0_1
                lea     (jim_palette).l,a0
                bsr.w   load_palette_line3
                tst.b   (sound_fx_enable).l
                beq.s   restore_respawn_point_set_d4_to_hexef
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_JIM_SWEARS).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
restore_respawn_point_set_d4_to_hexef:  ; CODE XREF: restore_respawn_point+11A   j
                move.w  #GAME_OVER_WAIT_DBF,d4
restore_respawn_point_loop_push_d4:     ; CODE XREF: restore_respawn_point+162   j
                move.w  d4,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d4
                bsr.w   is_joypad_button_b
                beq.w   restore_respawn_point_call_fade_palettes_to_black
                bsr.w   is_joypad_button_c
                beq.w   restore_respawn_point_call_fade_palettes_to_black
                bsr.w   is_joypad_button_a
                beq.w   restore_respawn_point_call_fade_palettes_to_black
                bsr.w   is_joypad_button_start
                beq.w   restore_respawn_point_call_fade_palettes_to_black
                dbf     d4,restore_respawn_point_loop_push_d4
restore_respawn_point_call_fade_palettes_to_black:  ; CODE XREF: restore_respawn_point+146   j
                                        ; restore_respawn_point+14E   j ...
                bsr.w   fade_palettes_to_black
                move.l  (sp)+,d0
                bra.w   game_main_call_reset_game_state
; End of function game_over_screen
