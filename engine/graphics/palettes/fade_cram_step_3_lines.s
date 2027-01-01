fade_cram_step_3_lines:
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line1_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line2_src).l
                move.w  #CRAM_THREE_LINES_DBF,d0 ; '/'
                bra.s   fade_cram_step_address_of_cram_work_buf
; End of function fade_cram_step_3_lines
