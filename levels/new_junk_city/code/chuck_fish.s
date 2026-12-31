chuck_move_fish_x:                           ; DATA XREF: ROM:001A4108   o
                clr.w   d7
                move.b  (byte_FFFDF7).l,d7
                tst.b   9(a1)
                beq.s   chuck_move_fish_x_add_d7_2_a1_mem
                neg.w   d7
chuck_move_fish_x_add_d7_2_a1_mem:      ; CODE XREF: chuck_move_fish_x+C   j
                add.w   d7,2(a1)
                rts
; End of function chuck_move_fish_x
