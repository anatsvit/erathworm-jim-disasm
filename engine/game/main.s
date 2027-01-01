game_main:                              ; CODE XREF: j_game_main   j
                lea     (stack_top).l,sp
                move    #SR_SUPERVISOR_IRQ_ON,sr
                bsr.w   game_init
game_main_call_reset_game_state:        ; CODE XREF: restore_respawn_point+16C   j
                                        ; show_continue_screen+198   j ...
                bsr.w   reset_game_state
    include "engine/vdp/init_registers.s" ; code
                jsr     (fill_palettes_black).l
                jsr     (load_ascii_font).l
                jsr     (clear_plane_a).l
                jsr     (clear_plane_b).l
                lea     (vdp_data_3aec).w,a1
                jsr     (load_hscroll_table).l
                jsr     (reset_vscroll).l
                bsr.w   clear_obj_array
                jsr     (clear_sprite_table).l
game_main_set_demo_mode_to_0:           ; CODE XREF: play_demo_input_frame+F2   j
                move.b  #DEMO_OFF,(demo_mode).l
                jsr     (run_title_and_options_menu).l
game_main_call_set_planes_64x32:        ; CODE XREF: cheat_code+164   j
                                        ; cheat_code+292   j ...
                jsr     (set_planes_64x32).l
                bsr.w   set_100_health
                bsr.w   set_1000_bullets
                bsr.w   set_start_lives
    include "engine/vdp/prepare_level.s" ; code
                jsr     (load_hud_tiles).l
                jsr     (show_level_title_screen).l
                bsr.w   destroy_objects_except_jim
                cmpi.b  #DEMO_PLAY,(demo_mode).l
                bne.w   game_main_call_load_level
                clr.b   (frame_counter).l
                move.l  #DEMO_SEED,(random_seed).l
game_main_call_load_level:              ; CODE XREF: game_main+120   j
                bsr.w   load_level
                bsr.w   save_respawn_point
                bsr.w   prefill_level_view
                bsr.w   draw_map_column_right
                bsr.w   draw_map_row_top
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   play_level_music
                st      (frame_counter).l
                bsr.w   update_jim_world_pos
                jsr     (set_jim_level_start_anim).l
                bsr.w   update_objects_anim
                bsr.w   build_sprite_table
                bsr.w   load_sprites_dma
                bsr.w   flush_sprite_table
                bsr.w   update_level_scroll
                bsr.w   background_anim ; Мусорный конвейр New Junk City
                                        ; Кот зловред на фоне What the heck
                                        ; Эскалатор на Level 5
                bsr.w   load_level_palette
game_main_call_level_finish:            ; CODE XREF: game_main+2C0   j
                jsr     (level_finish).l
                tst.b   (song_replay_enabled).l
                beq.s   game_main_add_1_frame_counter
                bra.s   game_main_call_wait_all_buttons_released
; ---------------------------------------------------------------------------
game_main_clear_d0:                     ; CODE XREF: game_main+1C4   j
                clr.l   d0
                move.b  (byte_FFFDEB).l,d0
                move.l  d0,-(sp)
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
game_main_call_wait_all_buttons_released:  ; CODE XREF: game_main+194   j
                bsr.w   wait_all_buttons_released
game_main_loop_call_is_joypad_button_any:  ; CODE XREF: game_main+1B2   j
                jsr     (is_joypad_button_any).l
                bne.s   game_main_loop_call_is_joypad_button_any
                move.l  d0,-(sp)
                jsr     (gems_stop_song).l
                tst.b   (song_replay_enabled).l
                beq.s   game_main_add_1_frame_counter
                bra.s   game_main_clear_d0
; ---------------------------------------------------------------------------
game_main_add_1_frame_counter:          ; CODE XREF: game_main+192   j
                                        ; game_main+1C2   j
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                subq.b  #FRAME_MOD6_COUNTDOWN_STEP,(frame_mod6_counter).l
                bpl.s   game_main_call_pause_handler
                move.b  #FRAME_MOD6_RELOAD,(frame_mod6_counter).l
game_main_call_pause_handler:           ; CODE XREF: game_main+1D2   j
                bsr.w   pause_handler
                bsr.w   update_jim_world_pos
                bsr.w   jim_platform_collision
                bsr.w   update_jim_world_pos
                bsr.w   jim_wall_collision
                bsr.w   update_objects_motion
                bsr.w   enemy_read_map
                bsr.w   jim_object_collision
                tst.b   (skip_requested).l
                bne.w   play_demo_input_frame_call_destroy_all_objects
    include "jim/code/update.s"
                bsr.w   call_level_events_proc
                bsr.w   bullets_count_control
                bsr.w   health_control
                bsr.w   update_jim_world_pos
                bsr.w   handle_level_end
                bsr.w   update_objects_anim_odd_frame
                bsr.w   build_sprite_table
                jsr     (wait_for_vblank).l
                jsr     (play_demo_input_frame).l
                bsr.w   update_level_scroll
                bsr.w   load_sprites_dma
                bsr.w   flush_sprite_table
                bsr.w   background_anim ; Мусорный конвейр New Junk City
                                        ; Кот зловред на фоне What the heck
                                        ; Эскалатор на Level 5
                bsr.w   redraw_scroll_edges
                bsr.w   update_palette_line2_if_changed    ; Отвечает за что то связанное с палитрой
                bra.w   game_main_call_level_finish
; End of function game_main
