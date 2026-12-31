clear_plane_a:                             ; CODE XREF: game_main+AE   p
                                        ; game_main+FC   p ...
                lea     (VRAM_PLANE_A_BASE).l,a0
                move.w  #$800,d0
                move.w  #0,d1
                bra.w   clear_plane_b_save_registers
; End of function clear_plane_a
