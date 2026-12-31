wait_for_vblank:                           ; CODE XREF: game_main+29C   p
                                        ; handle_jim_death_and_respawn+1BE   p ...
                tst.b   (freezeability).l
                beq.s   wait_for_vblank_clear_vblank_flag
wait_for_vblank_loop_call_is_joypad_button_start:  ; CODE XREF: wait_for_vblank+C   j
                bsr.w   is_joypad_button_start
                beq.s   wait_for_vblank_loop_call_is_joypad_button_start
wait_for_vblank_clear_vblank_flag:      ; CODE XREF: wait_for_vblank+6   j
                clr.b   (vblank_flag).l
wait_for_vblank_loop_test_vblank_flag:  ; CODE XREF: wait_for_vblank+1A   j
                tst.b   (vblank_flag).l
                beq.s   wait_for_vblank_loop_test_vblank_flag
                rts
; End of function wait_for_vblank
