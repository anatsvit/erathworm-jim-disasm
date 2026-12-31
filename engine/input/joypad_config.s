; Вызывается в options (связана с joypad настройкой)
joypad_reconfig:                        ; CODE XREF: game_init+AC   p
                                        ; run_title_and_options_menu+3CA   p ...
                lea     (whip_button_proc).l,a1
                move.l  (a0)+,(a1)+
                move.l  (a0)+,(a1)+
                move.l  (a0)+,(a1)
                rts
; End of function joypad_reconfig
