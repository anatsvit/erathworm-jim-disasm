build_row_addr_table:                             ; CODE XREF: set_planes_32x64+C   p
                                        ; set_planes_64x32+C   p
                movem.l d0-d2/a0-a1,-(sp)
                lea     (map_row_vram_cmd).l,a0
                lea     (map_row_vram_cmd_copy).l,a1
                move.l  #VRAM_PLANE_A_BASE,d2
                tst.b   (level_map_on_plane_b).l
                beq.s   build_row_addr_table_set_d0_to_hex1f
                move.l  #VRAM_PLANE_B_BASE,d2
build_row_addr_table_set_d0_to_hex1f:   ; CODE XREF: build_row_addr_table+1C   j
                move.w  #VDP_ROW_TABLE_DBF,d0
build_row_addr_table_loop_push_d2:      ; CODE XREF: build_row_addr_table+3A   j
                move.l  d2,-(sp)
                rol.l   #VDP_ADDR_HIGH_BITS,d2
                lsr.w   #VDP_ADDR_HIGH_BITS,d2
                ori.w   #VDP_VRAM_WRITE_WORD,d2
                move.l  d2,(a0)+
                move.l  d2,(a1)+
                move.l  (sp)+,d2
                add.w   d1,d2
                dbf     d0,build_row_addr_table_loop_push_d2
                movem.l (sp)+,d0-d2/a0-a1
                rts
; End of function build_row_addr_table
