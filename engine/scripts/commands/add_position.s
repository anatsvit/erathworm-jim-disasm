scmd_07_add_pos:                             ; DATA XREF: ROM:00005994   o
                addq.l  #1,a2
                move.b  (a2)+,d0
                bne.s   scmd_07_add_pos_load_a2_mem_into_d0
                move.w  (a2)+,d0
                tst.b   9(a1)
                beq.s   scmd_07_add_pos_add_d0_2_a1_mem
                neg.w   d0
scmd_07_add_pos_add_d0_2_a1_mem:        ; CODE XREF: scmd_07_add_pos+C   j
                add.w   d0,2(a1)
                rts
; ---------------------------------------------------------------------------
scmd_07_add_pos_load_a2_mem_into_d0:    ; CODE XREF: scmd_07_add_pos+4   j
                move.w  (a2)+,d0
                tst.b   $35(a1)
                beq.s   scmd_07_add_pos_add_d0_4_a1_mem
                neg.w   d0
scmd_07_add_pos_add_d0_4_a1_mem:        ; CODE XREF: scmd_07_add_pos+1C   j
                add.w   d0,4(a1)
                rts
; End of function scmd_07_add_pos
