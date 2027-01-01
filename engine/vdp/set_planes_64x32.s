set_planes_64x32:                             ; CODE XREF: game_main:game_main_call_set_planes_64x32   p
                                        ; show_continue_screen+2E   p ...
                move.w  #VDP_PLANES_64X32,(VDP_CTRL).l ; SET_PLANEA_PLANEB_WIDTH_TO_64_TILES
                                        ; SET_PLANEA_PLANEB_HEIGHT_TO_32_TILES
                move.w  #VDP_ROW_BYTES_64,d1
                bsr.w   build_row_addr_table
                rts
; End of function set_planes_64x32
