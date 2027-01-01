scmd_01_toggle_flip:                             ; DATA XREF: ROM:0000597C   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                beq.s   scmd_01_toggle_flip_eori_hexff_9_a1_mem
                eori.b  #OBJ_FLIP_TOGGLE_MASK,OBJ_FLIP_Y_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
scmd_01_toggle_flip_eori_hexff_9_a1_mem:  ; CODE XREF: scmd_01_toggle_flip+4   j
                eori.b  #OBJ_FLIP_TOGGLE_MASK,OBJ_FLIP_X_OFFSET(a1)
                rts
; End of function scmd_01_toggle_flip
