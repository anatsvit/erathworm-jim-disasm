is_joypad_button_start:                           ; CODE XREF: pause_handler+A   p
                                        ; pause_handler+8A   p ...
                btst    #PAD_BIT_START,(joypad_state).l
                rts
; End of function is_joypad_button_start


is_joypad_button_up:                           ; CODE XREF: game_main+21E   p
                                        ; cheat_menu:cheat_menu_call_is_joypad_button_up   p ...
                btst    #PAD_BIT_UP,(joypad_state).l
                rts
; End of function is_joypad_button_up


is_joypad_button_down:                           ; CODE XREF: game_main+20C   p
                                        ; cheat_menu:cheat_menu_call_is_joypad_button_down   p ...
                btst    #PAD_BIT_DOWN,(joypad_state).l
                rts
; End of function is_joypad_button_down


is_joypad_button_left:                           ; CODE XREF: game_main+230   p
                                        ; show_continue_screen+F6   p ...
                btst    #PAD_BIT_LEFT,(joypad_state).l
                rts
; End of function is_joypad_button_left


is_joypad_button_right:                           ; CODE XREF: game_main+242   p
                                        ; show_continue_screen+108   p ...
                btst    #PAD_BIT_RIGHT,(joypad_state).l
                rts
; End of function is_joypad_button_right


is_joypad_button_a:                           ; CODE XREF: handle_map_view_mode+C   p
                                        ; restore_respawn_point+152   p ...
                btst    #PAD_BIT_A,(joypad_state).l
                rts
; End of function is_joypad_button_a


is_joypad_button_b:                           ; CODE XREF: restore_respawn_point+142   p
                                        ; show_groovy_screen+B6   p ...
                btst    #PAD_BIT_B,(joypad_state).l
                rts
; End of function is_joypad_button_b


is_joypad_button_c:                           ; CODE XREF: restore_respawn_point+14A   p
                                        ; show_groovy_screen+BE   p ...
                btst    #PAD_BIT_C,(joypad_state).l
                rts
; End of function is_joypad_button_c
