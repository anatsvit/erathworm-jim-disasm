scmd_06_rand_goto:                             ; DATA XREF: ROM:00005990   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                bsr.w   random_function
                cmp.b   d0,d7
                bcc.s   scmd_06_rand_goto_add_4_a2
                movea.l (a2),a2         ; Zadampil
                rts
; ---------------------------------------------------------------------------
scmd_06_rand_goto_add_4_a2:             ; CODE XREF: scmd_06_rand_goto+A   j
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; End of function scmd_06_rand_goto
