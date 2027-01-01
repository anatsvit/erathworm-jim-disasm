show_level_zero_splash:
                cmpi.b  #LEVEL_ID_NEW_JUNK_CITY,(selectedLevelOption).l
                bne.w   locret_2513F6
                jsr     fill_palettes_black(pc)
                jsr     destroy_all_objects(pc)
                jsr     clear_sprite_table(pc)
                jsr     clear_obj_array(pc)
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l
                clr.l   (bg_anim_data_ptr).l
                clr.w   (bg_anim_data_size).l
                jsr     reset_vscroll(pc)
                move.w  #SCREEN_HSCROLL_RESET,d2
                move.w  #SCREEN_HSCROLL_RESET,d3
                jsr     set_hscroll(pc)
                lea     (level_zero_splash_map_rnc).l,a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                jsr     pre_unpack_rnc(pc)
                lea     (level_zero_splash_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                jsr     pre_unpack_rnc(pc)
                lea     (splash_options_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                jsr     pre_unpack_rnc(pc)
                lea     (level_zero_palette).l,a0
                jsr     fade_palettes_to(pc)
                move.w  #LEVEL_ZERO_FIRST_DBF,d4
show_level_zero_splash_loop_push_d4:    ; CODE XREF: show_level_zero_splash+8A   j
                move.w  d4,-(sp)
                jsr     wait_for_vblank(pc)
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                move.w  (sp)+,d4
                dbf     d4,show_level_zero_splash_loop_push_d4
                lea     (black_palette).l,a0
                jsr     fade_cram_step_1_line(pc)
                lea     (level_zero_splash_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                jsr     pre_unpack_rnc(pc)
                move.w  #LEVEL_ZERO_SECOND_DBF,d4 ; '<'
show_level_zero_splash_loop_push_d4_2:  ; CODE XREF: show_level_zero_splash+BA   j
                move.w  d4,-(sp)
                jsr     wait_for_vblank(pc)
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                move.w  (sp)+,d4
                dbf     d4,show_level_zero_splash_loop_push_d4_2
                move.w  #LEVEL_ZERO_FINAL_DBF,d4
show_level_zero_splash_loop_push_d4_3:  ; CODE XREF: show_level_zero_splash+D6   j
                move.w  d4,-(sp)
                jsr     wait_for_vblank(pc)
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                move.w  (sp)+,d4
                jsr     is_joypad_button_any(pc)
                beq.s   show_level_zero_splash_call_fade_palettes_to_black
                dbf     d4,show_level_zero_splash_loop_push_d4_3
show_level_zero_splash_call_fade_palettes_to_black:  ; CODE XREF: show_level_zero_splash+D4   j
                jsr     fade_palettes_to_black(pc)
                cmpi.b  #DEMO_PLAY,(demo_mode).l
                bne.w   locret_2513F6
                move.l  (sp)+,d0
                bra.w   play_demo_input_frame_call_destroy_all_objects
; ---------------------------------------------------------------------------
locret_2513F6:                          ; CODE XREF: show_level_zero_splash+8   j
                                        ; show_level_zero_splash+E6   j
                rts
; End of function show_level_zero_splash
