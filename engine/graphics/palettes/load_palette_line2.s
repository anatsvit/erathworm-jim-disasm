load_palette_line2:                           ; CODE XREF: update_palette_line2_if_changed+2C   p
                                        ; pause_handler+C4   p ...
                move.l  a0,(palette_line2_src).l
                move.w  d0,-(sp)
                move.l  #VDP_CRAM_WRITE_2,(VDP_CTRL).l
                bra.s   load_palette_line0_set_d0_to_hexf
; End of function load_palette_line2
