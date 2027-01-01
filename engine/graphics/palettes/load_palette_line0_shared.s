load_palette_line0_shared:                             ; CODE XREF: show_continue_screen+B6   p
                                        ; award_continue_and_show_screen+70   p
                move.w  d0,-(sp)
                move.l  a0,(palette_line0_src).l
                move.w  #CRAM_LINE_DBF,d0
load_palette_line0_shared_set_vdp_ctrl_to_c0000000:  ; CODE XREF: load_palette_4lines+2C   j
                                        ; load_palette+22   j ...
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l ; DO_WRITE_TO_CRAM_AT_$0000_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
load_palette_line0_shared_loop_write_vdp_data:  ; CODE XREF: load_palette_line0_shared+1C   j
                move.w  (a0)+,(VDP_DATA).l
                dbf     d0,load_palette_line0_shared_loop_write_vdp_data
                move.w  (sp)+,d0
                rts
; End of function load_palette_line0_shared
