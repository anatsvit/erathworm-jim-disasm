reset_vscroll:                             ; CODE XREF: game_main+C4   p
                                        ; handle_level_end+C0   p ...
                move.l  #VDP_VSCROLL_A,(VDP_CTRL).l ; DO_WRITE_TO_VSRAM_AT_$0000_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                move.w  #VSCROLL_RESET,(VDP_DATA).l
                move.l  #VDP_VSCROLL_B,(VDP_CTRL).l ; DO_WRITE_TO_VSRAM_AT_$0002_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                move.w  #VSCROLL_RESET,(VDP_DATA).l
                rts
; End of function reset_vscroll
