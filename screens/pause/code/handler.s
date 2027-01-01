; пауза по Start: затемняет палитру на 2 ступени, глушит музыку, в цикле принимает чит-коды (cheat_code);
; выход - повторное нажатие Start, сброс game_paused читом или level_end_timer
pause_handler:                           ; CODE XREF: game_main:game_main_call_pause_handler   p
                                        ; update_teleport_frame+6   p
                tst.b   (freezeability).l
                bne.w   pause_handler_loop_call_is_joypad_button_start
                jsr     (is_joypad_button_start).l
                bne.w   pause_handler_clear_start_btn_latch
                tst.b   (start_btn_latch).l
                bne.w   locret_245E3C
                jsr     (gems_pause_all).l
                st      (game_paused).l
                st      (start_btn_latch).l
                move.l  #VDP_CRAM_READ_0,(VDP_CTRL).l ; ' '
                lea     (cram_work_buf).l,a1
                move.w  #CRAM_ALL_DBF,d0 ; '?'
pause_handler_loop_write_a1_mem:        ; CODE XREF: pause_handler+4A   j
                move.w  (VDP_DATA).l,(a1)+
                dbf     d0,pause_handler_loop_write_a1_mem
                lea     (black_palette).l,a0
                jsr     (fade_cram_step).l
                lea     (black_palette).l,a0
                jsr     (fade_cram_step).l
                bsr.w   cheat_input_reset
                st      (pause_screen_active).l
pause_handler_loop_call_wait_for_vblank:  ; CODE XREF: pause_handler+96   j
                                        ; pause_handler+9E   j
                jsr     (wait_for_vblank).l
                bsr.w   cheat_code
                tst.b   (game_paused).l
                beq.s   pause_handler_clear_pause_screen_active
                tst.b   (level_end_timer).l
                bne.s   pause_handler_clear_pause_screen_active
                bsr.w   is_joypad_button_start
                beq.s   pause_handler_test_start_btn_latch
                clr.b   (start_btn_latch).l
                bra.s   pause_handler_loop_call_wait_for_vblank
; ---------------------------------------------------------------------------
pause_handler_test_start_btn_latch:     ; CODE XREF: pause_handler+8E   j
                tst.b   (start_btn_latch).l
                bne.s   pause_handler_loop_call_wait_for_vblank
pause_handler_clear_pause_screen_active:  ; CODE XREF: pause_handler+80   j
                                        ; pause_handler+88   j
                clr.b   (pause_screen_active).l
                movea.l (palette_line0_src).l,a0
                jsr     (load_palette_line0).l
                movea.l (palette_line1_src).l,a0
                jsr     (load_palette_line1).l
                movea.l (palette_line2_src).l,a0
                jsr     (load_palette_line2).l
                movea.l (palette_line3_src).l,a0
                jsr     (load_palette_line3).l
                clr.b   (game_paused).l
                st      (start_btn_latch).l
                jsr     (gems_resume_all).l
locret_245E3C:                          ; CODE XREF: pause_handler+1A   j
                rts
; ---------------------------------------------------------------------------
pause_handler_clear_start_btn_latch:    ; CODE XREF: pause_handler+10   j
                clr.b   (start_btn_latch).l
                rts
; ---------------------------------------------------------------------------
pause_handler_loop_call_is_joypad_button_start:  ; CODE XREF: pause_handler+6   j
                                        ; pause_handler+F8   j
                jsr     (is_joypad_button_start).l
                beq.s   pause_handler_loop_call_is_joypad_button_start
                rts
; End of function pause_handler
