chuck_move_fish_x:                           ; DATA XREF: ROM:001A4108   o
                clr.w   d7
                move.b  (byte_FFFDF7).l,d7
                tst.b   OBJ_FLIP_X_OFFSET(a1)
                beq.s   chuck_move_fish_x_add_d7_2_a1_mem
                neg.w   d7
chuck_move_fish_x_add_d7_2_a1_mem:      ; CODE XREF: chuck_move_fish_x+C   j
                add.w   d7,OBJ_X_OFFSET(a1)
                rts
; End of function chuck_move_fish_x
