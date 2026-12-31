fade_cram_step_3_lines:
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                addi.w  #$20,d0 ; ' '
                move.l  d0,(palette_line1_src).l
                addi.w  #$20,d0 ; ' '
                move.l  d0,(palette_line2_src).l
                move.w  #$2F,d0 ; '/'
                bra.s   fade_cram_step_address_of_cram_work_buf
; End of function fade_cram_step_3_lines
