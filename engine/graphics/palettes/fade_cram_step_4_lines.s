fade_cram_step_4_lines:                             ; CODE XREF: fade_palettes_to+6C   p
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line1_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line2_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line3_src).l
; End of function fade_cram_step_4_lines
