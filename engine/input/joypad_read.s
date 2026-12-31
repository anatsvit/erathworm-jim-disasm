joypad_read_buttons:                             ; CODE XREF: joypad_update_state+30   p
                move.b  #0,1(a0)
                nop
                nop
                move.b  1(a0),d0
                asl.w   #2,d0
                move.b  #$40,1(a0) ; '@'
                andi.b  #$C0,d0
                move.b  1(a0),d1
                andi.b  #$3F,d1 ; '?'
                or.b    d1,d0
                not.b   d0
                rts
; End of function joypad_read_buttons
