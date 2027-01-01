; копия write_3x_value: трёхзначное число d3 (сотни, десятки, единицы - проваливается в write_number_value_b); ссылок нет
write_3x_value_b:
                moveq   #DECIMAL_HUNDREDS,d4 ; 'd'
                bsr.w   write_number_value_b
                moveq   #DECIMAL_TENS,d4
                bsr.w   write_number_value_b
                moveq   #DECIMAL_ONES,d4
; End of function write_3x_value_b


; копия write_number_value: цифра разряда d4 числа d3 (d3 -= цифра*d4) через write_char, d0+1
write_number_value_b:                             ; CODE XREF: write_3x_value_b+2   p
                                        ; write_3x_value_b+8   p
                move.w  #HUD_DIGIT_ZERO_CODE,d2
write_number_value_b_loop_compare_d3_with_d4:  ; CODE XREF: write_number_value_b+C   j
                cmp.l   d4,d3
                bcs.s   write_number_value_b_call_write_char
                addq.b  #HUD_DIGIT_GLYPH_STEP,d2
                sub.l   d4,d3
                bra.s   write_number_value_b_loop_compare_d3_with_d4
; ---------------------------------------------------------------------------
write_number_value_b_call_write_char:   ; CODE XREF: write_number_value_b+6   j
                bsr.w   write_char
                addq.b  #TEXT_COLUMN_STEP,d0
                rts
; End of function write_number_value_b
