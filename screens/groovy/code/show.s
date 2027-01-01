show_groovy_screen:                     ; CODE XREF: handle_level_end+5A   p
                tst.b   (is_chicken_boss_fight).l
                bne.s   show_groovy_screen_save_registers
                tst.b   (is_jim_on_rocket).l
                beq.s   show_groovy_screen_save_registers
                bsr.w   andy_show_race_result
show_groovy_screen_save_registers:      ; CODE XREF: show_groovy_screen+6   j
                                        ; show_groovy_screen+E   j
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   fade_palettes_to_black
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l ; SET_HSCROLL_TYPE_AS_FULLSCREEN
                                        ; FULLSCREEN_VSCROLL_MODE
                                        ; DISABLE_EXT_INTERRUPT
                clr.b   (invincibility_timer).l
                tst.b   (andy_asteroids_race_result).l
                beq.w   show_groovy_screen_call_fade_palettes_to_black
                clr.b   (level_map_on_plane_b).l
                bsr.w   set_planes_64x32
                bsr.w   reset_vscroll
                lea     (vdp_data_3aec).w,a1
                jsr     (load_hscroll_table).l
                bsr.w   destroy_all_objects
                bsr.w   clear_sprite_table
                bsr.w   clear_plane_b
                lea     (splash_options_tiles_rnc).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                bsr.w   pre_unpack_rnc
                lea     (groovy_map_rnc).l,a0
                lea     (VRAM_PLANE_A_BASE).l,a1
                bsr.w   pre_unpack_rnc
                lea     (obj_01).l,a5
                lea     (object_groovy).l,a6
                bsr.w   load_sprite_struct ; При отключении нет спрайтов и объектов на уровнях
                move.w  #GROOVY_SPRITE_X,OBJ_X_OFFSET(a5)
                move.w  #GROOVY_SPRITE_Y,OBJ_Y_OFFSET(a5)
                bsr.w   run_first_frame
                lea     (groovy_palette).l,a0
                bsr.w   load_palette
                move.w  #GROOVY_WAIT_DBF,d4
show_groovy_screen_loop_push_d4:        ; CODE XREF: show_groovy_screen+D6   j
                move.w  d4,-(sp)
                bsr.w   run_one_frame
                move.w  (sp)+,d4
                bsr.w   is_joypad_button_b
                beq.w   show_groovy_screen_call_fade_palettes_to_black
                bsr.w   is_joypad_button_c
                beq.w   show_groovy_screen_call_fade_palettes_to_black
                bsr.w   is_joypad_button_a
                beq.w   show_groovy_screen_call_fade_palettes_to_black
                bsr.w   is_joypad_button_start
                beq.w   show_groovy_screen_call_fade_palettes_to_black
                dbf     d4,show_groovy_screen_loop_push_d4
show_groovy_screen_call_fade_palettes_to_black:  ; CODE XREF: show_groovy_screen+3A   j
                                        ; show_groovy_screen+BA   j ...
                bsr.w   fade_palettes_to_black
                bsr.w   destroy_all_objects
                bsr.w   clear_sprite_table
                rts
; End of function show_groovy_screen
