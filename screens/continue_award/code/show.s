award_continue_and_show_screen:                             ; CODE XREF: andy_play_race_result_sequence+C2   p
                addq.b  #CONTINUE_AWARD_COUNT,(continues_count).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   fade_palettes_to_black
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                bsr.w   reset_vscroll
                clr.b   (level_map_on_plane_b).l
                bsr.w   set_planes_64x32
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                bsr.w   set_hscroll
                clr.b   (invincibility_timer).l
                bsr.w   destroy_all_objects
                bsr.w   clear_plane_b
                lea     (continue_award_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (game_over_continue_ending_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                bsr.w   run_first_frame
                lea     (award_continue_palette).l,a0
                bsr.w   load_palette_line0_shared
                lea     (jim_palette).l,a0
                bsr.w   load_palette_line3
                tst.b   (music_enable).l
                beq.s   award_continue_and_show_screen_set_d0_to_hex1b0
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_END_1).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
award_continue_and_show_screen_set_d0_to_hex1b0:  ; CODE XREF: award_continue_and_show_screen+84   j
                move.w  #CONTINUE_AWARD_CAN_Y,d0
                bsr.w   spawn_continue_cans
                move.l  #anim_continue_tin_can_drop,OBJ_ANIM_PTR_OFFSET(a5)
                move.w  #CONTINUE_AWARD_WAIT_DBF,d2
award_continue_and_show_screen_loop_push_d2:  ; CODE XREF: award_continue_and_show_screen+BC   j
                move.l  d2,-(sp)
                bsr.w   run_one_frame
                move.l  (sp)+,d2
                dbf     d2,award_continue_and_show_screen_loop_push_d2
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                rts
; End of function award_continue_and_show_screen
