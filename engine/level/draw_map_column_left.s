; скролл влево: по scroll_debt_x сдвигает view_map_x на блок, рисует колонку из 16 блоков у левого края, затем spawn_column_left
draw_map_column_left:                             ; CODE XREF: redraw_scroll_edges+8   p
                move.w  (scroll_debt_x).l,d0
                addi.w  #MAP_DEBT_BIAS,d0
                cmpi.w  #MAP_DEBT_POS_THRESHOLD,d0
                bcs.s   draw_map_column_left_compare_d0_with_hexf1
                subi.w  #MAP_BLOCK_PIXELS,(scroll_debt_x).l
                addi.w  #MAP_BLOCK_PIXELS,(view_map_x).l
                bra.s   draw_map_column_left_load_view_map_y_into_d1
; ---------------------------------------------------------------------------
draw_map_column_left_compare_d0_with_hexf1:  ; CODE XREF: draw_map_column_left+E   j
                cmpi.w  #MAP_DEBT_NEG_EXCLUSIVE,d0
                bcc.w   locret_24811C
                addi.w  #MAP_BLOCK_PIXELS,(scroll_debt_x).l
                subi.w  #MAP_BLOCK_PIXELS,(view_map_x).l
draw_map_column_left_load_view_map_y_into_d1:  ; CODE XREF: draw_map_column_left+20   j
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
                addq.w  #MAP_TILE_ENTRY_BYTES,d5
                andi.w  #MAP_TILE_X_BYTE_MASK,d5 ; '~'
                lea     (level_map_pointers).l,a0
                move.w  (view_map_y).l,d6
                andi.w  #MAP_BLOCK_ALIGN_MASK,d6
                lsr.w   #MAP_ROW_PTR_SHIFT,d6
                movea.l (a0,d6.w),a0
                move.w  (view_map_x).l,d0
                lsr.w   #MAP_BLOCK_PIXEL_SHIFT,d0
                cmpi.w  #MAP_LEFT_MIN_COLUMN,d0
                bcs.w   locret_24811C
                adda.w  d0,a0
                adda.w  d0,a0
                move.l  a0,(scroll_edge_map_ptr).l
                move.w  (map_width_x2).l,d0
                lea     (VDP_DATA).l,a1
                movea.l (level_pointer).l,a2
                move.w  #MAP_COLUMN_DBF,d3
draw_map_column_left_load_a0_mem_into_d4:  ; CODE XREF: draw_map_column_left+F0   j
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
                dbf     d3,draw_map_column_left_load_a0_mem_into_d4
                bsr.w   spawn_column_left
locret_24811C:                          ; CODE XREF: draw_map_column_left+26   j
                                        ; draw_map_column_left+88   j
                rts
; End of function draw_map_column_left
