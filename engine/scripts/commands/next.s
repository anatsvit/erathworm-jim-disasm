scmd_05_next:                             ; DATA XREF: ROM:0000598C   o
                addq.l  #2,a2
                tst.b   (is_move_script).l
                bne.s   scmd_05_next_test_hex12_a1_mem
                tst.b   $28(a1)
                beq.s   locret_249320
                subq.b  #1,$28(a1)
                movea.l $24(a1),a2
locret_249320:                          ; CODE XREF: scmd_05_next+E   j
                                        ; scmd_05_next+1E   j
                rts
; ---------------------------------------------------------------------------
scmd_05_next_test_hex12_a1_mem:         ; CODE XREF: scmd_05_next+8   j
                tst.b   $12(a1)
                beq.s   locret_249320
                subq.b  #1,$12(a1)
                movea.l $E(a1),a2
                rts
; End of function scmd_05_next
