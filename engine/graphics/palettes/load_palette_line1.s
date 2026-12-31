load_palette_line1:                           ; CODE XREF: pause_handler+B8   p
                                        ; restore_palette_lines_from_sources+12   p ...
                move.l  a0,(palette_line1_src).l
                move.w  d0,-(sp)
                move.l  #VDP_CRAM_WRITE_1,(VDP_CTRL).l
                bra.s   load_palette_line0_set_d0_to_hexf
; End of function load_palette_line1
