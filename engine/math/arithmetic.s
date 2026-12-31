shift_d7_word_left_8:                             ; CODE XREF: spawn_snot_part_left+2E   p
                                        ; spawn_snot_part_right+30   p ...
                lsl.w   #4,d7
                lsl.w   #4,d7
                rts
; End of function shift_d7_word_left_8


halve_signed_d7_alt:
                tst.w   d7
                bpl.s   halve_signed_d7_alt_shift_right_1_d7
                neg.w   d7
                lsr.w   #1,d7
                neg.w   d7
                rts
; ---------------------------------------------------------------------------
halve_signed_d7_alt_shift_right_1_d7:   ; CODE XREF: halve_signed_d7_alt+2   j
                lsr.w   #1,d7
                rts
; End of function halve_signed_d7_alt
