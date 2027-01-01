; начальное заполнение видимой карты (старт уровня, респавн): камера проезжает 23x16 px вправо и обратно,
; дорисовывая колонки и активируя объекты (звук выключен); ракета/ropejumper/уровень 3/курица - прямая отрисовка 16x23 метатайлов
prefill_level_view:                             ; CODE XREF: game_main+13C   p
                                        ; handle_jim_death_and_respawn+18E   p ...
                tst.b   (is_jim_on_rocket).l
                bne.w   draw_view_map_direct
                tst.b   (is_jim_ropejumper).l
                bne.w   draw_view_map_direct
                cmpi.b  #LEVEL_ID_EVIL_CAT,(selectedLevelOption).l
                beq.w   draw_view_map_direct
                tst.b   (is_chicken_boss_fight).l
                bne.w   draw_view_map_direct
                move.b  (sound_fx_enable).l,(saved_sound_fx_enable).l
                clr.b   (sound_fx_enable).l
                st      (is_map_prescrolling).l
                clr.b   (camera_freeze_timer).l
                move.w  #MAP_PREFILL_DBF,d4
prefill_level_view_push_d4:             ; CODE XREF: prefill_level_view+A0   j
                move.w  d4,-(sp)
                move.w  #MAP_BLOCK_PIXELS,d1
                move.w  (view_map_x).l,d0
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                move.w  (map_width_x16).l,d7
                subi.w  #CAMERA_RIGHT_SUB,d7
                cmp.w   d7,d0
                bcc.w   prefill_level_view_pop_d4
                sub.w   d1,(jim_collider_x).l
                add.w   d1,(camera_x).l
                add.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_right).l
                bsr.w   update_objects_motion
                bsr.w   update_objects_anim_odd_frame
                bsr.w   build_sprite_table
                bsr.w   redraw_scroll_edges
                bsr.w   load_sprites_dma
                bsr.w   flush_sprite_table
prefill_level_view_pop_d4:              ; CODE XREF: prefill_level_view+6A   j
                move.w  (sp)+,d4
                dbf     d4,prefill_level_view_push_d4
                move.w  #MAP_PREFILL_DBF,d4
prefill_level_view_push_d4_2:           ; CODE XREF: prefill_level_view+100   j
                move.w  d4,-(sp)
                bsr.w   update_jim_world_pos
                addq.b  #FRAME_COUNTER_STEP,(frame_counter).l
                move.w  #MAP_BLOCK_PIXELS,d1
                move.w  (view_map_x).l,d0
                cmpi.w  #CAMERA_MIN_VIEW,d0
                bcs.w   prefill_level_view_pop_d4_2
                add.w   (scroll_debt_x).l,d0
                add.w   d1,d0
                add.w   d1,(jim_collider_x).l
                sub.w   d1,(camera_x).l
                sub.w   d1,(scroll_debt_x).l
                st      (scroll_redraw_left).l
                bsr.w   update_objects_motion
                bsr.w   update_objects_anim_odd_frame
                bsr.w   build_sprite_table
                bsr.w   redraw_scroll_edges
                bsr.w   load_sprites_dma
                bsr.w   flush_sprite_table
prefill_level_view_pop_d4_2:            ; CODE XREF: prefill_level_view+C2   j
                move.w  (sp)+,d4
                dbf     d4,prefill_level_view_push_d4_2
                move.b  (saved_sound_fx_enable).l,(sound_fx_enable).l
                clr.b   (is_map_prescrolling).l
                rts
; ---------------------------------------------------------------------------
draw_view_map_direct:                             ; CODE XREF: prefill_level_view+6   j
                                        ; prefill_level_view+10   j ...
                move.w  (view_map_y).l,d1
                lsr.w   #MAP_TILE_ROW_SHIFT,d1
                andi.w  #MAP_TILE_Y_MASK,d1
                add.w   d1,d1
                add.w   d1,d1
                lea     (map_row_vram_cmd).l,a3
                adda.w  d1,a3
                move.w  (view_map_x).l,d1
                lsr.w   #MAP_TILE_BYTE_SHIFT,d1
                andi.w  #MAP_TILE_X_BYTE_MASK,d1 ; '~'
                move.w  d1,d5
                lea     (level_map_pointers).l,a0
                move.w  (view_map_y).l,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                movea.l (a0,d6.w),a0
                move.w  (view_map_x).l,d0
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                adda.w  d0,a0
                adda.w  d0,a0
                lea     (VDP_DATA).l,a1
                movea.l (level_pointer).l,a2
                move.w  #MAP_COLUMN_DBF,d2
prefill_level_view_push_a0:             ; CODE XREF: prefill_level_view+1E6   j
                move.l  a0,-(sp)
                movem.w d1-d2/d5,-(sp)
                move.l  (a3)+,d6
                move.l  (a3)+,d7
                move.w  #MAP_ROW_DBF,d3
prefill_level_view_load_a0_mem_into_d4:  ; CODE XREF: prefill_level_view+1D6   j
                move.w  (a0)+,d4
                move.l  d6,d2
                or.w    d1,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  (a2,d4.w),(a1)
                addq.w  #MAP_TILE_ENTRY_BYTES,d1
                andi.w  #MAP_TILE_X_BYTE_MASK,d1 ; '~'
                move.l  d6,d2
                or.w    d1,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  BLOCK_TILE_TOP_RIGHT(a2,d4.w),(a1)
                addq.w  #MAP_TILE_ENTRY_BYTES,d1
                andi.w  #MAP_TILE_X_BYTE_MASK,d1 ; '~'
                move.l  d7,d2
                or.w    d5,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  BLOCK_TILE_BOTTOM_LEFT(a2,d4.w),(a1)
                addq.w  #MAP_TILE_ENTRY_BYTES,d5
                andi.w  #MAP_TILE_X_BYTE_MASK,d5 ; '~'
                move.l  d7,d2
                or.w    d5,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  BLOCK_TILE_BOTTOM_RIGHT(a2,d4.w),(a1)
                addq.w  #MAP_TILE_ENTRY_BYTES,d5
                andi.w  #MAP_TILE_X_BYTE_MASK,d5 ; '~'
                dbf     d3,prefill_level_view_load_a0_mem_into_d4
                movem.w (sp)+,d1-d2/d5
                movea.l (sp)+,a0
                adda.w  (map_width_x2).l,a0
                dbf     d2,prefill_level_view_push_a0
                rts
; End of function prefill_level_view
