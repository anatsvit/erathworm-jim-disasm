halve_signed_d7:
                tst.w   d7
                bpl.s   halve_signed_d7_shift_right_1_d7
                neg.w   d7
                lsr.w   #SIGNED_HALF_SHIFT,d7
                neg.w   d7
                rts
; ---------------------------------------------------------------------------
halve_signed_d7_shift_right_1_d7:       ; CODE XREF: halve_signed_d7+2   j
                lsr.w   #SIGNED_HALF_SHIFT,d7
                rts
; End of function halve_signed_d7
