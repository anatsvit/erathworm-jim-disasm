update_level_scroll:                             ; CODE XREF: game_main+17A   p
                                        ; game_main+2A8   p ...
                move.l  (level_scroll_proc).l,-(sp)
                rts
; End of function update_level_scroll
