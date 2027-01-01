scmd_05_next:                             ; DATA XREF: ROM:0000598C   o
                addq.l  #SCRIPT_COMMAND_WORD_BYTES,a2
                tst.b   (is_move_script).l
                bne.s   scmd_05_next_test_hex12_a1_mem
                tst.b   OBJ_ANIM_LOOP_COUNT_OFFSET(a1)
                beq.s   locret_249320
                subq.b  #SCRIPT_LOOP_STEP,OBJ_ANIM_LOOP_COUNT_OFFSET(a1)
                movea.l OBJ_ANIM_LOOP_PTR_OFFSET(a1),a2
locret_249320:                          ; CODE XREF: scmd_05_next+E   j
                                        ; scmd_05_next+1E   j
                rts
; ---------------------------------------------------------------------------
scmd_05_next_test_hex12_a1_mem:         ; CODE XREF: scmd_05_next+8   j
                tst.b   OBJ_MOVE_LOOP_COUNT_OFFSET(a1)
                beq.s   locret_249320
                subq.b  #SCRIPT_LOOP_STEP,OBJ_MOVE_LOOP_COUNT_OFFSET(a1)
                movea.l OBJ_MOVE_LOOP_PTR_OFFSET(a1),a2
                rts
; End of function scmd_05_next
