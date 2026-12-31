set_start_lives:                        ; CODE XREF: game_main+F0   p
                                        ; show_continue_screen+1CA   p
                move.b  #$35,d1 ; '5'
                cmpi.b  #0,(difficulty_level).l
                beq.s   set_start_lives_write_jim_lives_count
                move.b  #$33,d1 ; '3'
                cmpi.b  #1,(difficulty_level).l
                beq.s   set_start_lives_write_jim_lives_count
                move.b  #$32,d1 ; '2'
set_start_lives_write_jim_lives_count:  ; CODE XREF: set_start_lives+C   j
                                        ; set_start_lives+1A   j
                move.b  d1,(jim_lives_count).l
                move.b  #0,(byte_FFA6C9).l
                rts
; End of function set_start_lives
