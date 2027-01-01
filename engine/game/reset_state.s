reset_game_state:                       ; CODE XREF: game_main:game_main_call_reset_game_state   p
                                        ; play_demo_input_frame+EA   p ...
                movem.l d0-d1/a0-a1/a6,-(sp)
                jsr     (gems_stop_all).l
                movem.l (sp)+,d0-d1/a0-a1/a6
                bsr.w   clear_game_vars
                bsr.w   set_100_health
                move.l  #level_order_table,(level_order_ptr).l
                move.b  #LEVEL_ID_NEW_JUNK_CITY,(selectedLevelOption).l
                move.b  #ANDY_RESULT_WIN,(andy_asteroids_race_result).l
                move.b  #CONTINUES_PRACTICE,(continues_count).l
                move.b  (difficulty_level).l,d0
                cmpi.b  #DIFF_PRACTICE,d0
                beq.s   locret_2476AA
                move.b  #CONTINUES_NORMAL,(continues_count).l
                cmpi.b  #DIFF_NORMAL,d0
                beq.s   locret_2476AA
                clr.b   (continues_count).l
locret_2476AA:                          ; CODE XREF: reset_game_state+42   j
                                        ; reset_game_state+50   j
                rts
; End of function reset_game_state
