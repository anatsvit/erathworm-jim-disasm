load_palette_line3:                           ; CODE XREF: handle_jim_death_and_respawn+90   p
                                        ; pause_handler+D0   p ...
                move.l  a0,(palette_line3_src).l
                move.w  d0,-(sp)
                move.l  #VDP_CRAM_WRITE_3,(VDP_CTRL).l
                bra.s   load_palette_line0_set_d0_to_hexf
; End of function load_palette_line3
