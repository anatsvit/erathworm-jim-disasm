write_10x_value:
                move.l  #1000000000,d4
                bsr.w   write_number_value
write_9x_value:
                move.l  #100000000,d4
                bsr.w   write_number_value
write_8x_value:
                move.l  #10000000,d4
                bsr.w   write_number_value
write_7x_value:
                move.l  #1000000,d4
                bsr.w   write_number_value
write_6x_value:
                move.l  #100000,d4
                bsr.w   write_number_value
write_5x_value:
                move.l  #10000,d4
                bsr.w   write_number_value
write_4x_value:
                move.l  #1000,d4
                bsr.w   write_number_value
write_3x_value:
                moveq   #100,d4
                bsr.w   write_number_value
write_2x_value:
                moveq   #10,d4
                bsr.w   write_number_value
write_1x_value:                
                moveq   #1,d4
write_number_value:
                move.w  #$10,d2
write_number_value_loop_compare_d3_with_d4:
                cmp.l   d4,d3
                bcs.s   write_number_value_call_write_char
                addq.b  #1,d2
                sub.l   d4,d3
                bra.s   write_number_value_loop_compare_d3_with_d4
; ---------------------------------------------------------------------------
write_number_value_call_write_char:     ; CODE XREF: write_number_value+6   j
                bsr.w   write_char
                addq.b  #1,d0
                rts
; End of function write_number_value
