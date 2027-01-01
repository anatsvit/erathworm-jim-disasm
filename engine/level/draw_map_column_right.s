; скролл вправо: по scroll_debt_x сдвигает view_map_x на блок, рисует колонку из 16 блоков на 22 блока правее view_map_x, затем spawn_column_right
draw_map_column_right:                             ; CODE XREF: game_main+140   p
                                        ; handle_jim_death_and_respawn+1B0   p ...
                move.w  (scroll_debt_x).l,d0
                addi.w  #MAP_DEBT_BIAS,d0
                cmpi.w  #MAP_DEBT_POS_THRESHOLD,d0
                bcs.s   draw_map_column_right_compare_d0_with_hexf1
                subi.w  #MAP_BLOCK_PIXELS,(scroll_debt_x).l
                addi.w  #MAP_BLOCK_PIXELS,(view_map_x).l
                bra.s   draw_map_column_right_load_view_map_y_into_d1
; ---------------------------------------------------------------------------
draw_map_column_right_compare_d0_with_hexf1:  ; CODE XREF: draw_map_column_right+E   j
                cmpi.w  #MAP_DEBT_NEG_EXCLUSIVE,d0
                bcc.w   locret_248226
                addi.w  #MAP_BLOCK_PIXELS,(scroll_debt_x).l
                subi.w  #MAP_BLOCK_PIXELS,(view_map_x).l
draw_map_column_right_load_view_map_y_into_d1:  ; CODE XREF: draw_map_column_right+20   j
                move.w  (view_map_y).l,d1
                lsr.w   #MAP_TILE_ROW_SHIFT,d1
                andi.w  #MAP_TILE_Y_MASK,d1
                add.w   d1,d1
                add.w   d1,d1
                lea     (map_row_vram_cmd).l,a3
                adda.w  d1,a3
                move.w  (view_map_x).l,d1
                lsr.w   #MAP_TILE_BYTE_SHIFT,d1
                addi.w  #MAP_RIGHT_VRAM_OFFSET,d1 ; 'X'
                andi.w  #MAP_TILE_X_BYTE_MASK,d1 ; '~'
                move.w  d1,d5
                addq.w  #MAP_TILE_ENTRY_BYTES,d5
                andi.w  #MAP_TILE_X_BYTE_MASK,d5 ; '~'
                lea     (level_map_pointers).l,a0
                move.w  (view_map_y).l,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                movea.l (a0,d6.w),a0
                adda.w  #MAP_RIGHT_MAP_OFFSET,a0 ; ','
                move.w  (view_map_x).l,d0
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                move.w  (map_width).l,d7
                subi.w  #MAP_RIGHT_BLOCK_OFFSET,d7
                cmp.w   d7,d0
                bcc.w   locret_248226
                adda.w  d0,a0
                adda.w  d0,a0
                move.l  a0,(scroll_edge_map_ptr).l
                move.w  (map_width_x2).l,d0
                lea     (VDP_DATA).l,a1
                movea.l (level_pointer).l,a2
                move.w  #MAP_COLUMN_DBF,d3
draw_map_column_right_load_a0_mem_into_d4:  ; CODE XREF: draw_map_column_right+100   j
                move.w  (a0),d4
                move.l  (a3),d2
                or.w    d1,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  (a2,d4.w),(a1)
                move.l  (a3)+,d2
                or.w    d5,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  BLOCK_TILE_TOP_RIGHT(a2,d4.w),(a1)
                move.l  (a3),d2
                or.w    d1,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  BLOCK_TILE_BOTTOM_LEFT(a2,d4.w),(a1)
                move.l  (a3)+,d2
                or.w    d5,d2
                swap    d2
                move.l  d2,(VDP_CTRL).l
                move.w  BLOCK_TILE_BOTTOM_RIGHT(a2,d4.w),(a1)
                adda.w  d0,a0
                dbf     d3,draw_map_column_right_load_a0_mem_into_d4
                bsr.w   spawn_column_right
locret_248226:                          ; CODE XREF: draw_map_column_right+26   j
                                        ; draw_map_column_right+98   j
                rts
; End of function draw_map_column_right
