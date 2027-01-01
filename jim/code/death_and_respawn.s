handle_jim_death_and_respawn:                             ; CODE XREF: game_main+27C   p
                tst.b   (camera_disable_value).l
                bne.s   handle_jim_death_and_respawn_test_jim_dead_enable
                move.w  (map_height_x16).l,d0
                addi.w  #JIM_FALL_MARGIN,d0
                cmp.w   (jim_y).l,d0
                bcs.w   handle_jim_death_and_respawn_save_registers
handle_jim_death_and_respawn_test_jim_dead_enable:  ; CODE XREF: handle_jim_death_and_respawn+6   j
                tst.b   (jim_dead_enable).l
                beq.w   locret_245CE4
                cmpi.b  #JIM_DEATH_SKIP_COUNTDOWN,(jim_dead_enable).l
                beq.s   handle_jim_death_and_respawn_clear_jim_dead_enable
                subq.b  #TIMER_COUNTDOWN_STEP,(jim_dead_enable).l
                bne.w   locret_245CE4
handle_jim_death_and_respawn_clear_jim_dead_enable:  ; CODE XREF: handle_jim_death_and_respawn+2E   j
                clr.b   (jim_dead_enable).l
                tst.b   (naked_worm_enable).l
                bne.w   handle_jim_death_and_respawn_save_registers
                clr.b   (invincibility_timer).l
                clr.b   (jim_obj_draw_flags).l
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                tst.b   (is_jim_ropejumper).l
                bne.w   handle_jim_death_and_respawn_load_jim_lives_count_into_d0
                bsr.w   position_jim_for_death_anim    ; Вызывается когда Jim умирает когда 0 hp
                lea     (death_palette).l,a0
                bsr.w   load_palette
                bsr.w   destroy_objects_except_jim
                bsr.w   clear_obj_array_except_jim
                jsr     (run_first_frame).l
                lea     (jim_palette).l,a0
                jsr     (load_palette_line3).l
                move.l  #anim_jim_death,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.l   (jim_move_script_ptr).l
                move.w  #SAT_PALETTE_3,(jim_obj_sprite_attr).l
                jsr     (run_jim_death_anim).l
                bra.w   handle_jim_death_and_respawn_load_jim_lives_count_into_d0
; ---------------------------------------------------------------------------
handle_jim_death_and_respawn_save_registers:  ; CODE XREF: handle_jim_death_and_respawn+18   j
                                        ; handle_jim_death_and_respawn+46   j
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                jsr     (fade_palettes_to_black).l
                lea     (jim_obj_id).l,a1
                clr.b   (a1)
                bsr.w   free_obj_vram_a1
                bsr.w   destroy_objects_except_jim
                jsr     (clear_sprite_table).l
                move.w  #JIM_DEATH_WAIT_FRAMES,d0 ; '#'
                jsr     (wait_frames_skippable).l
handle_jim_death_and_respawn_load_jim_lives_count_into_d0:  ; CODE XREF: handle_jim_death_and_respawn+6A   j
                                        ; handle_jim_death_and_respawn+BA   j
                move.b  (jim_lives_count).l,d0
                cmpi.b  #ASCII_DIGIT_0,d0 ; '0'
                bne.s   handle_jim_death_and_respawn_test_cheat_mode
                bsr.w   show_continue_screen
                move.b  (jim_lives_count).l,d0
                cmpi.b  #ASCII_DIGIT_0,d0 ; '0'
                beq.w   game_over_screen
                clr.b   (plasma_count_ammo).l
                move.l  #AMMO_RESPAWN_ASCII,(bullets_count).l ; 1000 патронов
                move.l  (sp)+,d0
                bra.w   game_main_set_vdp_ctrl_to_hex8c81
; ---------------------------------------------------------------------------
handle_jim_death_and_respawn_test_cheat_mode:  ; CODE XREF: handle_jim_death_and_respawn+FC   j
                tst.b   (cheat_mode).l
                bne.s   handle_jim_death_and_respawn_call_fade_palettes_to_black
                move.b  (jim_lives_count).l,d0
                subq.b  #JIM_DEATH_LIFE_COST,d0
                move.b  d0,(jim_lives_count).l
handle_jim_death_and_respawn_call_fade_palettes_to_black:  ; CODE XREF: handle_jim_death_and_respawn+12C   j
                jsr     (fade_palettes_to_black).l
                bsr.w   clear_obj_array
                jsr     (clear_sprite_table).l
                bsr.w   clear_vram_alloc_and_vars
                bsr.w   spawn_jim_object
                bsr.w   set_100_health
                jsr     (set_jim_level_start_anim).l
                bsr.w   call_level_init_proc
                st      (frame_counter).l
                st      (jump_hold_timer).l
                bsr.w   restore_respawn_point
                clr.b   (plasma_count_ammo).l
                clr.b   (is_current_gun_plasma).l
                move.l  #AMMO_RESPAWN_ASCII,(bullets_count).l
                jsr     (unpack_level_object_map).l
                bsr.w   prefill_level_view
                jsr     (set_jim_level_start_anim).l
                st      (platform_type_under_jim).l
                clr.b   (jim_walking_direction).l
                clr.b   (jim_timer_in_air).l
                clr.w   (jim_y_speed).l
                bsr.w   draw_map_column_right
                bsr.w   draw_map_row_top
                st      (frame_counter).l
                jsr     (wait_for_vblank).l
                bsr.w   update_objects_anim
                bsr.w   build_sprite_table
                bsr.w   update_objects_motion
                bsr.w   load_sprites_dma
                bsr.w   flush_sprite_table
                bsr.w   update_jim_world_pos
                bsr.w   update_level_scroll
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   play_level_music
                bsr.w   load_level_palette
                move.b  #JIM_RESPAWN_INVUL,(invincibility_timer).l ; 'K'
                rts
; ---------------------------------------------------------------------------
locret_245CE4:                          ; CODE XREF: handle_jim_death_and_respawn+22   j
                                        ; handle_jim_death_and_respawn+36   j
                rts
; End of function handle_jim_death_and_respawn


; Вызывается когда Jim умирает когда 0 hp
position_jim_for_death_anim:                           ; CODE XREF: handle_jim_death_and_respawn+6E   p
                cmpi.b  #LEVEL_ID_INTESTINAL,(selectedLevelOption).l
                beq.s   position_jim_for_death_anim_set_jim_collider_x_to_hexb0
                cmpi.w  #JIM_DEATH_MIN_X,(jim_collider_x).l ; '0'
                bcc.s   position_jim_for_death_anim_compare_jim_collider_x_with_hex110
                move.w  #JIM_DEATH_MIN_X,(jim_collider_x).l ; '0'
position_jim_for_death_anim_compare_jim_collider_x_with_hex110:  ; CODE XREF: position_jim_for_death_anim+12   j
                cmpi.w  #JIM_DEATH_MAX_X,(jim_collider_x).l
                bcs.s   position_jim_for_death_anim_compare_jim_collider_y_with_hex140
                move.w  #JIM_DEATH_MAX_X,(jim_collider_x).l
position_jim_for_death_anim_compare_jim_collider_y_with_hex140:  ; CODE XREF: position_jim_for_death_anim+24   j
                cmpi.w  #JIM_DEATH_MIN_Y,(jim_collider_y).l
                bcc.s   position_jim_for_death_anim_compare_jim_collider_y_with_hex1c0
                move.w  #JIM_DEATH_MIN_Y,(jim_collider_y).l
position_jim_for_death_anim_compare_jim_collider_y_with_hex1c0:  ; CODE XREF: position_jim_for_death_anim+36   j
                cmpi.w  #JIM_DEATH_MAX_Y,(jim_collider_y).l
                bcs.s   position_jim_for_death_anim_call_update_jim_world_pos
                move.w  #JIM_DEATH_MAX_Y,(jim_collider_y).l
position_jim_for_death_anim_call_update_jim_world_pos:  ; CODE XREF: position_jim_for_death_anim+48   j
                bsr.w   update_jim_world_pos
                rts
; ---------------------------------------------------------------------------
position_jim_for_death_anim_set_jim_collider_x_to_hexb0:  ; CODE XREF: position_jim_for_death_anim+8   j
                move.w  #JIM_DEATH_CENTER_X,(jim_collider_x).l
                move.w  #JIM_DEATH_CENTER_Y,(jim_collider_y).l
                bsr.w   update_jim_world_pos
                rts
; End of function position_jim_for_death_anim
