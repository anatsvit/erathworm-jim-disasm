load_hscroll_table:                             ; CODE XREF: game_main+BE   p
                                        ; show_groovy_screen+50   p ...
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l ; DO_WRITE_TO_VRAM_AT_$F000_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                move.w  #HSCROLL_TABLE_DBF,d0
load_hscroll_table_load_a1_mem_into_d1:  ; CODE XREF: load_hscroll_table+22   j
                move.w  (a1)+,d1
                cmpi.w  #HSCROLL_LINK_MARKER,d1
                bne.w   load_hscroll_table_write_vdp_data
                movea.l (a1),a1
                move.w  (a1)+,d1
load_hscroll_table_write_vdp_data:      ; CODE XREF: load_hscroll_table+14   j
                move.w  d1,(VDP_DATA).l
                dbf     d0,load_hscroll_table_load_a1_mem_into_d1
                rts
; End of function load_hscroll_table
