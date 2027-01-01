load_palette:                           ; CODE XREF: handle_jim_death_and_respawn+78   p
                                        ; show_groovy_screen+A6   p
                move.w  d0,-(sp)
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line1_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line2_src).l
                move.w  #CRAM_THREE_LINES_DBF,d0 ; '/'
                bra.s   load_palette_line0_shared_set_vdp_ctrl_to_c0000000
; End of function load_palette
