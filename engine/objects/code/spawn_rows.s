; спавн объектов по строке из 23 блоков от scroll_edge_map_ptr вправо, у верхнего края экрана (spawn_offset_y = $F0)
spawn_row_top:                             ; CODE XREF: draw_map_row_top+FA   p
                move.w  #$F0,(spawn_offset_y).l
                bra.s   spawn_row_bottom_set_spawn_offset_x_to_fff0
; End of function spawn_row_top


; то же у нижнего края (spawn_offset_y = $1E0)
spawn_row_bottom:                             ; CODE XREF: draw_map_row_bottom+102   p
                move.w  #$1E0,(spawn_offset_y).l
spawn_row_bottom_set_spawn_offset_x_to_fff0:  ; CODE XREF: spawn_row_top+8   j
                move.w  #$FFF0,(spawn_offset_x).l
                move.w  (view_map_y).l,d0
                andi.b  #$F0,d0
                move.w  d0,(spawn_block_y).l
                movea.l (scroll_edge_map_ptr).l,a0
                lea     (object_spawners).w,a1
                move.w  (view_map_x).l,d6
                andi.b  #$F0,d6
                lea     (block_spawner_ids).l,a2
                move.w  #$16,d4
spawn_row_bottom_load_a0_mem_into_d2:   ; CODE XREF: spawn_row_bottom+6A   j
                move.w  (a0)+,d2
                lsr.w   #1,d2
                move.b  (a2,d2.w),d1
                beq.s   spawn_row_bottom_add_hex10_d6
                move.b  d1,d3
                andi.w  #$FF,d1
                add.w   d1,d1
                add.w   d1,d1
                movea.l (a1,d1.w),a4    ; Zadampil
                move.w  d6,(spawn_block_x).l
                movem.l d0-d7/a0-a6,-(sp)
                jsr     (a4)
                movem.l (sp)+,d0-d7/a0-a6
spawn_row_bottom_add_hex10_d6:          ; CODE XREF: spawn_row_bottom+46   j
                addi.w  #$10,d6
                dbf     d4,spawn_row_bottom_load_a0_mem_into_d2
                rts
; End of function spawn_row_bottom
