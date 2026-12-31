enable_skip:                             ; CODE XREF: play_demo_input_frame:play_demo_input_frame_call_enable_skip   p
                                        ; run_title_and_options_menu+14   p ...
                st      (skip_enabled).l
                clr.b   (skip_requested).l
                st      (joypad_state).l
                rts
; End of function enable_skip


disable_skip:                             ; CODE XREF: cheat_menu   p
                                        ; play_demo_input_frame+EE   p ...
                clr.b   (skip_enabled).l
                clr.b   (skip_requested).l
                rts
; End of function disable_skip
