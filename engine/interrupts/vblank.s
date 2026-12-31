VBLANK:                                 ; DATA XREF: ROM:00000078   o
                st      (vblank_flag).l
                tst.b   (joypad_poll_disabled).l
                bne.s   vblank_compare_demo_mode_with_1
                movem.l d0-d2/a0-a1,-(sp)
                move.b  (joypad_state).l,(saved_joypad_state).l
                bsr.w   joypad_update_device_id
                bsr.w   joypad_update_state
                movem.l (sp)+,d0-d2/a0-a1
                tst.b   (skip_enabled).l
                beq.s   vblank_compare_demo_mode_with_1
                bsr.w   is_joypad_button_start
                beq.s   vblank_set_skip_requested
                bsr.w   is_joypad_button_a
                beq.s   vblank_set_skip_requested
                bsr.w   is_joypad_button_b
                beq.s   vblank_set_skip_requested
                bsr.w   is_joypad_button_c
                bne.s   vblank_compare_demo_mode_with_1
vblank_set_skip_requested:              ; CODE XREF: VBLANK+34   j
                                        ; VBLANK+3A   j ...
                st      (skip_requested).l
vblank_compare_demo_mode_with_1:        ; CODE XREF: VBLANK+C   j
                                        ; VBLANK+2E   j ...
                cmpi.b  #DEMO_PLAY,(demo_mode).l
                bne.s   locret_24C9BE
                move.b  (saved_joypad_state).l,(joypad_state).l
locret_24C9BE:                          ; CODE XREF: VBLANK+56   j
                rte
; End of function VBLANK
