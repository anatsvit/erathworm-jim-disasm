; спавн объектов по колонке из 16 блоков от scroll_edge_map_ptr вниз, у левого края экрана (spawn_offset_x = $FFF0)
spawn_column_left:                             ; CODE XREF: draw_map_column_left+F4   p
                move.w  #SPAWN_LEFT_X,(spawn_offset_x).l
                bra.s   spawn_column_right_set_spawn_offset_y_to_hexf0
; End of function spawn_column_left


; то же у правого края (spawn_offset_x = $150)
spawn_column_right:                             ; CODE XREF: draw_map_column_right+104   p
                move.w  #SPAWN_RIGHT_X,(spawn_offset_x).l
spawn_column_right_set_spawn_offset_y_to_hexf0:  ; CODE XREF: spawn_column_left+8   j
                move.w  #SPAWN_TOP_Y,(spawn_offset_y).l
                move.w  (view_map_x).l,d0
                andi.b  #SPAWN_ALIGN_BYTE_MASK,d0
                move.w  d0,(spawn_block_x).l
                movea.l (scroll_edge_map_ptr).l,a0
                lea     (object_spawners).w,a1
                move.w  (view_map_y).l,d6
                andi.b  #SPAWN_ALIGN_BYTE_MASK,d6
                move.w  (map_width_x2).l,d5
                lea     (block_spawner_ids).l,a2
                move.w  #MAP_COLUMN_DBF,d4
spawn_column_right_load_a0_mem_into_d2:  ; CODE XREF: spawn_column_right+72   j
                move.w  (a0),d2
                lsr.w   #SPAWN_BLOCK_INDEX_SHIFT,d2
                move.b  (a2,d2.w),d1
                beq.s   spawn_column_right_add_d5_a0
                move.b  d1,d3
                andi.w  #SPAWN_ID_BYTE_MASK,d1
                add.w   d1,d1
                add.w   d1,d1
                movea.l (a1,d1.w),a4    ; Zadampil
                move.w  d6,(spawn_block_y).l
                movem.l d0-d7/a0-a6,-(sp)
                jsr     (a4)
                movem.l (sp)+,d0-d7/a0-a6
spawn_column_right_add_d5_a0:           ; CODE XREF: spawn_column_right+4C   j
                adda.w  d5,a0
                addi.w  #MAP_BLOCK_PIXELS,d6
                dbf     d4,spawn_column_right_load_a0_mem_into_d2
                rts
; End of function spawn_column_right
