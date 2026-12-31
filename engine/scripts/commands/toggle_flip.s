scmd_01_toggle_flip:                             ; DATA XREF: ROM:0000597C   o
                addq.l  #1,a2
                move.b  (a2)+,d0
                beq.s   scmd_01_toggle_flip_eori_hexff_9_a1_mem
                eori.b  #$FF,$35(a1)
                rts
; ---------------------------------------------------------------------------
scmd_01_toggle_flip_eori_hexff_9_a1_mem:  ; CODE XREF: scmd_01_toggle_flip+4   j
                eori.b  #$FF,9(a1)
                rts
; End of function scmd_01_toggle_flip
