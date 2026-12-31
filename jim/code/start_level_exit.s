level_finish:                             ; CODE XREF: game_main:game_main_call_level_finish   p
                tst.b   (naked_worm_enable).l
                bne.s   locret_258B4E
                tst.b   (level_finish_enable).l
                beq.w   locret_258B4E
                tst.w   (jim_y_speed).l
                bne.w   locret_258B4E
                tst.b   (platform_type_under_jim).l
                beq.w   locret_258B4E
                move.l  #anim_jim_level_exit_rocket,(jim_anim_offset).l
                clr.b   (jim_idle_anim_delay).l
                clr.b   (level_finish_enable).l
                st      (is_jim_blocked_by_enemy).l
                move.b  #JIM_STATE_EXIT_ROCKET,(jim_state).l ; Садится на ракету в конце уровня
locret_258B4E:                          ; CODE XREF: level_finish+6   j
                                        ; level_finish+E   j ...
                rts
; End of function level_finish
