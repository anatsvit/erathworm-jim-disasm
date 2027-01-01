fill_palettes_white:                    ; CODE XREF: script_fill_palettes_white   p
                                        ; record_demo_input_frame+10E   p ...
                move.w  d0,-(sp)
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
                move.w  #CRAM_ALL_DBF,d0 ; '?'
fill_palettes_white_loop_set_vdp_data_to_eee:  ; CODE XREF: fill_palettes_white+18   j
                move.w  #CRAM_WHITE,(VDP_DATA).l
                dbf     d0,fill_palettes_white_loop_set_vdp_data_to_eee
                move.w  (sp)+,d0
                rts
; End of function fill_palettes_white
