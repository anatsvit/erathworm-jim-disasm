fade_cram_step_1_line:                             ; CODE XREF: show_level_zero_splash+94   p
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                move.w  #CRAM_LINE_DBF,d0
                bra.s   fade_cram_step_address_of_cram_work_buf
; End of function fade_cram_step_1_line
