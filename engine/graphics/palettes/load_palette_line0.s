load_palette_line0:                           ; CODE XREF: pause_handler+AC   p
                                        ; restore_palette_lines_from_sources+8   p ...
                move.l  a0,(palette_line0_src).l
                move.w  d0,-(sp)
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
load_palette_line0_set_d0_to_hexf:      ; CODE XREF: load_palette_line3+12   j
                                        ; load_palette_line2+12   j ...
                move.w  #CRAM_LINE_DBF,d0
load_palette_line0_loop_write_vdp_data:  ; CODE XREF: load_palette_line0+1C   j
                move.w  (a0)+,(VDP_DATA).l
                dbf     d0,load_palette_line0_loop_write_vdp_data
                move.w  (sp)+,d0
                rts
; End of function load_palette_line0
