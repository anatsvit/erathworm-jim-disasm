set_1000_bullets:                       ; CODE XREF: game_main+EC   p
                lea     (unk_FFFBF3).l,a0
                move.b  #0,(a0)+
                move.b  #ASCII_DIGIT_1,(a0)+ ; '1'
                move.b  #ASCII_DIGIT_0,(a0)+ ; '0'
                move.b  #ASCII_DIGIT_0,(a0)+ ; '0'
                move.b  #ASCII_DIGIT_0,(a0)+ ; '0'
                move.b  #0,(a0)
                rts
; End of function set_1000_bullets
