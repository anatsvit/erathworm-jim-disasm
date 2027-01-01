fill_palettes_black:                             ; CODE XREF: game_main+A2   p
                                        ; restore_respawn_point:game_over_screen   p ...
                move.w  d0,-(sp)
                clr.b   (palette2_index_loaded).l
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
                move.w  #CRAM_ALL_DBF,d0 ; '?'
fill_palettes_black_loop_set_vdp_data_to_0:  ; CODE XREF: fill_palettes_black+1E   j
                move.w  #CRAM_BLACK,(VDP_DATA).l
                dbf     d0,fill_palettes_black_loop_set_vdp_data_to_0
                move.w  (sp)+,d0
                rts
; End of function fill_palettes_black
