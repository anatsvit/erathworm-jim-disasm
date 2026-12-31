set_hscroll:                             ; CODE XREF: handle_level_end+CE   p
                                        ; restore_respawn_point+A6   p ...
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d2,(VDP_DATA).l
                move.l  #VDP_HSCROLL_B,(VDP_CTRL).l
                move.w  d3,(VDP_DATA).l
                rts
; End of function set_hscroll
