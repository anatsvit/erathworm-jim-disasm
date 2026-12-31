wait_all_buttons_released:                             ; CODE XREF: game_main:game_main_call_wait_all_buttons_released   p
                                        ; cheat_menu+19C   p ...
                bsr.w   wait_for_vblank
                bsr.w   is_joypad_button_a
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_b
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_c
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_start
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_up
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_down
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_left
                beq.s   wait_all_buttons_released
                bsr.w   is_joypad_button_right
                beq.s   wait_all_buttons_released
                rts
; End of function wait_all_buttons_released
