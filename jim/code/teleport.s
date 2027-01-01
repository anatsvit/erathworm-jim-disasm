teleport:                             ; CODE XREF: activity_teleport_toilet+A   j
                                        ; activity_teleport_toilet+18   j ...
                movem.l d0-d7/a0-a6,-(sp)
                clr.b   (palette2_index_loaded).l
                clr.b   (palette2_index).l
                clr.b   (is_jim_fire).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (jump_hold_timer).l
                clr.b   (jim_walking_direction).l
                clr.b   (camera_disable_value).l
                move.l  #anim_jim_teleport,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.b   (teleport_anim_sync).l
                st      (level_transition_active).l
                tst.b   (sound_fx_enable).l
                beq.s   activity_teleport_toilet_set_jim_obj_sprite_attr_to_hex6000
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_TELEPORT).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
activity_teleport_toilet_set_jim_obj_sprite_attr_to_hex6000:  ; CODE XREF: activity_teleport_toilet+160   j
                move.w  #SAT_PALETTE_3,(jim_obj_sprite_attr).l
                jsr     destroy_objects_except_jim(pc)
activity_teleport_toilet_loop_call_update_teleport_frame:  ; CODE XREF: activity_teleport_toilet+194   j
                jsr     (update_teleport_frame).l
                tst.b   (teleport_anim_sync).l
                beq.s   activity_teleport_toilet_loop_call_update_teleport_frame
                jsr     fill_palettes_black(pc)
                movea.l (teleport_data_offset).l,a0
                move.w  (a0),d0
                move.b  d0,(selectedLevelOption).l
                jsr     (load_teleport_destination).l
                clr.b   (teleport_anim_sync).l
                tst.b   (sound_fx_enable).l
                beq.s   activity_teleport_toilet_loop_call_update_teleport_frame_2
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_CH_TELEPRT).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
activity_teleport_toilet_loop_call_update_teleport_frame_2:  ; CODE XREF: activity_teleport_toilet+1BA   j
                                        ; activity_teleport_toilet+1E2   j
                jsr     (update_teleport_frame).l
                tst.b   (teleport_anim_sync).l
                beq.s   activity_teleport_toilet_loop_call_update_teleport_frame_2
                clr.b   (level_transition_active).l
                movem.l (sp)+,d0-d7/a0-a6
                rts
; ---------------------------------------------------------------------------
activity_teleport_toilet_save_registers:  ; CODE XREF: activity_teleport_toilet+AA   j
                movem.l d0-d7/a0-a6,-(sp)
                clr.b   (is_jim_fire).l
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                clr.b   (is_jim_jumping).l
                clr.b   (jump_hold_timer).l
                clr.b   (jim_walking_direction).l
                move.l  #anim_jim_teleport,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.b   (teleport_anim_sync).l
                st      (level_transition_active).l
                tst.b   (sound_fx_enable).l
                beq.s   activity_teleport_toilet_loop_call_update_teleport_frame_3
                movem.l d0-d1/a0-a1/a6,-(sp)
                pea     (GEMS_ID_TELEPORT).w
                jsr     (gems_stop_song).l
                jsr     (gems_start_song).l
                addq.l  #GEMS_SONG_ARG_BYTES,sp
                movem.l (sp)+,d0-d1/a0-a1/a6
activity_teleport_toilet_loop_call_update_teleport_frame_3:  ; CODE XREF: activity_teleport_toilet+23A   j
                                        ; activity_teleport_toilet+262   j
                jsr     (update_teleport_frame).l
                tst.b   (teleport_anim_sync).l
                beq.s   activity_teleport_toilet_loop_call_update_teleport_frame_3
                jsr     fill_palettes_black(pc)
                movea.l (teleport_data_offset).l,a0
                move.w  (a0),d0
                move.b  d0,(selectedLevelOption).l
                jsr     (load_teleport_destination).l
                clr.b   (teleport_anim_sync).l
                clr.b   (level_transition_active).l
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function activity_teleport_toilet


update_teleport_frame:                  ; CODE XREF: activity_teleport_toilet:activity_teleport_toilet_loop_call_update_teleport_frame   p
                                        ; activity_teleport_toilet:activity_teleport_toilet_loop_call_update_teleport_frame_2   p ...
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                jsr     (pause_handler).l
                jsr     (update_jim_world_pos).l
                jsr     update_objects_motion(pc)
                jsr     enemy_read_map(pc)
                jsr     update_camera_position(pc)
                jsr     (call_level_events_proc).l
                jsr     (update_jim_world_pos).l
                jsr     update_objects_anim_odd_frame(pc)
                jsr     build_sprite_table(pc)
                jsr     wait_for_vblank(pc)
                jsr     update_level_scroll(pc)
                jsr     load_sprites_dma(pc)
                jsr     flush_sprite_table(pc)
                jsr     background_anim(pc) ; Мусорный конвейр New Junk City
                                        ; Кот зловред на фоне What the heck
                                        ; Эскалатор на Level 5
                jsr     redraw_scroll_edges(pc)
                rts
; End of function update_teleport_frame


load_teleport_destination:              ; CODE XREF: activity_teleport_toilet+1A8   p
                                        ; activity_teleport_toilet+276   p
                move.w  #VDP_SCROLL_FULL,(VDP_CTRL).l ; SET_HSCROLL_TYPE_AS_FULLSCREEN
                                        ; FULLSCREEN_VSCROLL_MODE
                                        ; DISABLE_EXT_INTERRUPT
                jsr     destroy_objects_except_jim(pc)
                jsr     clear_obj_array_except_jim(pc)
                clr.w   (scroll_debt_x).l
                clr.w   (scroll_debt_y).l
                clr.l   d1
                move.b  (selectedLevelOption).l,d1
                mulu.w  #LEVEL_CFG_SIZE,d1 ; '@'
                lea     (level_config).l,a6 ; Jim start X
                adda.l  d1,a6
                movea.l (teleport_data_offset).l,a4
                addq.w  #TELEPORT_HEADER_BYTES,a4
                nop
                move.w  TELEPORT_CAMERA_X_OFFSET(a4),(camera_x).l
                nop
                move.w  TELEPORT_CAMERA_X_OFFSET(a4),(view_map_x).l
                move.w  TELEPORT_JIM_X_OFFSET(a4),(jim_collider_x).l
                move.w  #CAMERA_DEFAULT_ANCHOR_X,(camera_anchor_x).l
                move.w  TELEPORT_CAMERA_Y_OFFSET(a4),(camera_y).l
                move.w  TELEPORT_CAMERA_Y_OFFSET(a4),(view_map_y).l
                move.w  TELEPORT_JIM_Y_OFFSET(a4),(jim_collider_y).l
                move.w  #CAMERA_DEFAULT_ANCHOR_Y,(camera_anchor_y).l
                move.b  LEVEL_CFG_PLANE_B(a6),(level_map_on_plane_b).l
                tst.l   LEVEL_CFG_BACKMAP_RNC(a6)
                beq.s   load_teleport_destination_test_hex10_a6_mem
                movea.l LEVEL_CFG_BACKMAP_RNC(a6),a0
                lea     (VRAM_PLANE_B_BASE).l,a1
                tst.b   (level_map_on_plane_b).l
                beq.s   load_teleport_destination_call_pre_unpack_rnc
                lea     (VRAM_PLANE_A_BASE).l,a1
load_teleport_destination_call_pre_unpack_rnc:  ; CODE XREF: load_teleport_destination+96   j
                jsr     pre_unpack_rnc(pc)
load_teleport_destination_test_hex10_a6_mem:  ; CODE XREF: load_teleport_destination+84   j
                tst.l   LEVEL_CFG_MAP_RNC(a6)
                beq.s   load_teleport_destination_write_bg_anim_data_ptr
                movea.l LEVEL_CFG_MAP_RNC(a6),a0
                lea     (M68K_RAM).l,a1
                jsr     (unpack_rnc_v2).l
load_teleport_destination_write_bg_anim_data_ptr:  ; CODE XREF: load_teleport_destination+A6   j
                move.l  LEVEL_CFG_BG_ANIM_PTR(a6),(bg_anim_data_ptr).l
                move.w  LEVEL_CFG_BG_ANIM_SIZE(a6),(bg_anim_data_size).l
                move.l  LEVEL_CFG_EVENTS_PROC(a6),(level_events_proc).l
                move.l  LEVEL_CFG_SCROLL_PROC(a6),(level_scroll_proc).l
                move.b  LEVEL_CFG_LEFT_MASK(a6),(left_edge_mask_enabled).l
                move.w  LEVEL_CFG_WIDTH(a6),d0
                move.w  d0,(map_width).l
                lsl.w   #MAP_BLOCK_WORD_SHIFT,d0
                move.w  d0,(map_width_x2).l
                lsl.w   #MAP_ROW_BYTES_TO_PIXELS_SHIFT,d0
                move.w  d0,(map_width_x16).l
                move.w  LEVEL_CFG_HEIGHT(a6),d0
                move.w  d0,(map_height).l
                lsl.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                move.w  d0,(map_height_x16).l
                move.w  (map_width_x2).l,d0
                mulu.w  (map_height).l,d0
                move.w  d0,(map_size_x2).l
                jsr     build_map_row_pointers(pc)
                st      (is_jim_fire).l
                st      (jump_hold_timer).l
                move.l  LEVEL_CFG_INIT_PROC(a6),-(sp)
                jsr     save_respawn_point(pc)
                jsr     prefill_level_view(pc)
                jsr     draw_map_column_right(pc)
                jsr     draw_map_row_top(pc)
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                jsr     play_level_music(pc)
                st      (frame_counter).l
                jsr     (update_jim_world_pos).l
                jsr     update_objects_anim(pc)
                jsr     build_sprite_table(pc)
                jsr     load_sprites_dma(pc)
                jsr     flush_sprite_table(pc)
                jsr     update_level_scroll(pc)
                jsr     background_anim(pc) ; Мусорный конвейр New Junk City
                                        ; Кот зловред на фоне What the heck
                                        ; Эскалатор на Level 5
                jsr     load_level_palette(pc)
                rts
; End of function load_teleport_destination
