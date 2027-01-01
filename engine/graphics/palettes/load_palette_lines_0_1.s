load_palette_lines_0_1:                             ; CODE XREF: restore_respawn_point+106   p
                                        ; ure_the_best_screen+1DA   p ...
                move.w  d0,-(sp)
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line1_src).l
                move.w  #CRAM_TWO_LINES_DBF,d0
                bra.s   load_palette_line0_shared_set_vdp_ctrl_to_c0000000
; End of function load_palette_lines_0_1
