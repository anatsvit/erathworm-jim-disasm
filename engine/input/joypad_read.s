joypad_read_buttons:                             ; CODE XREF: joypad_update_state+30   p
                move.b  #PAD_TH_LOW,PAD_DATA_BYTE_OFFSET(a0)
                nop
                nop
                move.b  PAD_DATA_BYTE_OFFSET(a0),d0
                asl.w   #PAD_A_START_SHIFT,d0
                move.b  #PAD_TH_HIGH,PAD_DATA_BYTE_OFFSET(a0) ; '@'
                andi.b  #PAD_A_START_MASK,d0
                move.b  PAD_DATA_BYTE_OFFSET(a0),d1
                andi.b  #PAD_DIRECTIONS_BC_MASK,d1 ; '?'
                or.b    d1,d0
                not.b   d0
                rts
; End of function joypad_read_buttons
