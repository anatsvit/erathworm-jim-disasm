scmd_02_end:                             ; DATA XREF: ROM:00005980   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                beq.s   scmd_02_end_clear_hexa_a1_mem
                clr.l   OBJ_ANIM_PTR_OFFSET(a1)
                tst.b   (is_move_script).l
                bne.s   locret_249266
                move.l  (script_abort_addr).l,(sp)
locret_249266:                          ; CODE XREF: scmd_02_end+10   j
                                        ; scmd_02_end+24   j
                rts
; ---------------------------------------------------------------------------
scmd_02_end_clear_hexa_a1_mem:          ; CODE XREF: scmd_02_end+4   j
                clr.l   OBJ_MOVE_PTR_OFFSET(a1)
                tst.b   (is_move_script).l
                beq.s   locret_249266
                move.l  (script_abort_addr).l,(sp)
                rts
; End of function scmd_02_end
