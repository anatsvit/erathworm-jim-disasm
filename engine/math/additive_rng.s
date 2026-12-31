update_additive_rng:
                movem.w (word_24D7B6).l,d0-d1
                add.w   d1,d0
                addx.w  d0,d1
                movem.w d0-d1,(word_24D7B6).l
                rts
; End of function update_additive_rng
; ---------------------------------------------------------------------------
word_24D7B6:    dc.w $3141              ; DATA XREF: update_additive_rng   w
                                        ; update_additive_rng+C   w
                dc.w $5926
