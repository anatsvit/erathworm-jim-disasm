load_ascii_font:                             ; CODE XREF: game_main+A8   p
                                        ; ure_the_best_screen+256   p ...
                lea     (ascii_font_tiles).l,a0
                lea     (VRAM_ASCII_FONT_BASE).l,a1
                move.w  #ASCII_FONT_WORDS,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                lea     (ascii_font_tiles).l,a0
                lea     (VRAM_PATTERN_START).w,a1
                move.w  #ASCII_FIRST_TILE_WORDS,d0
                bsr.w   load_data_to_vdp ; a0 = source
                                        ; d0 = count
                rts
; End of function load_ascii_font
