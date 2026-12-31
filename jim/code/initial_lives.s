set_start_lives:                        ; CODE XREF: game_main+F0   p
                                        ; show_continue_screen+1CA   p
                move.b  #LIVES_PRACTICE_ASCII,d1 ; '5'
                cmpi.b  #DIFF_PRACTICE,(difficulty_level).l
                beq.s   set_start_lives_write_jim_lives_count
                move.b  #LIVES_NORMAL_ASCII,d1 ; '3'
                cmpi.b  #DIFF_NORMAL,(difficulty_level).l
                beq.s   set_start_lives_write_jim_lives_count
                move.b  #LIVES_DIFFICULT_ASCII,d1 ; '2'
set_start_lives_write_jim_lives_count:  ; CODE XREF: set_start_lives+C   j
                                        ; set_start_lives+1A   j
                move.b  d1,(jim_lives_count).l
                move.b  #0,(byte_FFA6C9).l
                rts
; End of function set_start_lives
