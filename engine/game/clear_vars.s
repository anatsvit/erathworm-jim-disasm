clear_game_vars:                        ; CODE XREF: reset_game_state+E   p
                                        ; cheat_code+288   p
                lea     (level_palette_ptr).l,a0
                move.w  #GAME_VARS_CLEAR_DBF,d0 ; '%'
clear_game_vars_loop_clear_a0_mem:      ; CODE XREF: clear_game_vars+C   j
                clr.b   (a0)+
                dbf     d0,clear_game_vars_loop_clear_a0_mem
                rts
; End of function clear_game_vars
