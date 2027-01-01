write_10x_value:
                move.l  #DECIMAL_BILLIONS,d4
                bsr.w   write_number_value
write_9x_value:
                move.l  #DECIMAL_HUNDRED_MILLIONS,d4
                bsr.w   write_number_value
write_8x_value:
                move.l  #DECIMAL_TEN_MILLIONS,d4
                bsr.w   write_number_value
write_7x_value:
                move.l  #DECIMAL_MILLIONS,d4
                bsr.w   write_number_value
write_6x_value:
                move.l  #DECIMAL_HUNDRED_THOUSANDS,d4
                bsr.w   write_number_value
write_5x_value:
                move.l  #DECIMAL_TEN_THOUSANDS,d4
                bsr.w   write_number_value
write_4x_value:
                move.l  #DECIMAL_THOUSANDS,d4
                bsr.w   write_number_value
write_3x_value:
                moveq   #DECIMAL_HUNDREDS,d4
                bsr.w   write_number_value
write_2x_value:
                moveq   #DECIMAL_TENS,d4
                bsr.w   write_number_value
write_1x_value:                
                moveq   #DECIMAL_ONES,d4
write_number_value:
                move.w  #HUD_DIGIT_ZERO_CODE,d2
write_number_value_loop_compare_d3_with_d4:
                cmp.l   d4,d3
                bcs.s   write_number_value_call_write_char
                addq.b  #HUD_DIGIT_GLYPH_STEP,d2
                sub.l   d4,d3
                bra.s   write_number_value_loop_compare_d3_with_d4
; ---------------------------------------------------------------------------
write_number_value_call_write_char:     ; CODE XREF: write_number_value+6   j
                bsr.w   write_char
                addq.b  #TEXT_COLUMN_STEP,d0
                rts
; End of function write_number_value
