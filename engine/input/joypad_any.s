is_joypad_button_any:                             ; CODE XREF: game_main:game_main_loop_call_is_joypad_button_any   p
                                        ; show_level_zero_splash+D0   p ...
                bsr.w   is_joypad_button_start
                beq.s   locret_24D9A0
                bsr.w   is_joypad_button_a
                beq.s   locret_24D9A0
                bsr.w   is_joypad_button_b
                beq.s   locret_24D9A0
                bsr.w   is_joypad_button_c
locret_24D9A0:                          ; CODE XREF: is_joypad_button_any+4   j
                                        ; is_joypad_button_any+A   j ...
                rts
; End of function is_joypad_button_any
