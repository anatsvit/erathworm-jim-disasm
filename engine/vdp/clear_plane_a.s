clear_plane_a:                             ; CODE XREF: game_main+AE   p
                                        ; game_main+FC   p ...
                lea     (VRAM_PLANE_A_BASE).l,a0
                move.w  #VDP_PLANE_WORDS,d0
                move.w  #VDP_PLANE_CLEAR_VALUE,d1
                bra.w   clear_plane_b_save_registers
; End of function clear_plane_a
