handle_jim_heli_hover:                             ; CODE XREF: game_main+260   p
                tst.b   (is_jim_blocked_by_enemy).l
                bne.w   locret_24690A
                tst.b   (naked_worm_enable).l
                bne.w   locret_24690A
                tst.b   (is_jim_ropejumper).l
                bne.w   locret_24690A
                tst.b   (level_jump_enabled).l
                beq.w   locret_24690A
                tst.b   (is_jim_sliding).l
                bne.s   locret_24690A
                tst.b   (jim_y_speed).l
                beq.w   locret_24690A
                bmi.w   locret_24690A
                bsr.w   is_jump_pressed
                bne.w   clear_jim_heli_hover_latch
                tst.b   (heli_hover_used).l
                bne.s   check_jim_heli_hover_timer
                st      (heli_hover_used).l
                cmpi.b  #2,(jim_state).l
                beq.s   reset_jim_heli_hover_timer
                clr.w   (jim_delta_x_speed).l
                clr.w   (jim_y_speed).l
                move.l  #anim_jim_heli_hover,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
reset_jim_heli_hover_timer:                             ; CODE XREF: handle_jim_heli_hover+5C   j
                move.b  #8,(heli_hover_frames).l
                bra.s   apply_jim_heli_hover
; ---------------------------------------------------------------------------
clear_jim_heli_hover_latch:                             ; CODE XREF: handle_jim_heli_hover+42   j
                clr.b   (heli_hover_used).l
check_jim_heli_hover_timer:                             ; CODE XREF: handle_jim_heli_hover+4C   j
                tst.b   (heli_hover_frames).l
                beq.s   locret_24690A
apply_jim_heli_hover:                             ; CODE XREF: handle_jim_heli_hover+82   j
                move.b  #$34,(jim_timer_in_air).l ; '4'
                subq.b  #1,(heli_hover_frames).l
                move.w  #$200,(jim_y_speed).l
                rts
; ---------------------------------------------------------------------------
locret_24690A:                          ; CODE XREF: handle_jim_heli_hover+6   j
                                        ; handle_jim_heli_hover+10   j ...
                rts
; End of function handle_jim_heli_hover
