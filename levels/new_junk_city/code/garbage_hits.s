fire_to_garbage:                             ; DATA XREF: ROM:000038C8   o
                tst.b   GARBAGE_HIT_GATE_OFFSET(a2)
                bne.w   fire_to_saxophone
                rts
; End of function fire_to_garbage


whip_to_garbage_2:                             ; DATA XREF: ROM:00003A04   o
                tst.b   GARBAGE_HIT_GATE_OFFSET(a2)
                bne.w   whip_to_garbage
                rts
; End of function whip_to_garbage_2
