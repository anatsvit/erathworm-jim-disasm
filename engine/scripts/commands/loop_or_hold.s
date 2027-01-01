scmd_04_loop_or_hold:                             ; DATA XREF: ROM:00005988   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d3
                bclr    #SCRIPT_BIT_HOLD,d3
                beq.s   scmd_04_loop_or_hold_test_is_move_script
                tst.b   (is_move_script).l
                bne.s   scmd_04_loop_or_hold_write_hex36_a1_mem
                move.b  d3,OBJ_ANIM_DELAY_OFFSET(a1) ;d3 - время задержки проигрывания Idle анимации Джима
                move.l  (script_yield_addr).l,(sp)
                rts
; ---------------------------------------------------------------------------
                align 2,0
scmd_04_loop_or_hold_write_hex36_a1_mem:  ; CODE XREF: scmd_04_loop_or_hold+10   j
                move.b  d3,OBJ_MOVE_DELAY_OFFSET(a1)
                move.l  (script_yield_addr).l,(sp)
                rts
; ---------------------------------------------------------------------------
scmd_04_loop_or_hold_test_is_move_script:  ; CODE XREF: scmd_04_loop_or_hold+8   j
                tst.b   (is_move_script).l
                bne.s   scmd_04_loop_or_hold_write_hex12_a1_mem
                move.b  d3,OBJ_ANIM_LOOP_COUNT_OFFSET(a1)
                move.l  a2,OBJ_ANIM_LOOP_PTR_OFFSET(a1)
                rts
; ---------------------------------------------------------------------------
scmd_04_loop_or_hold_write_hex12_a1_mem:  ; CODE XREF: scmd_04_loop_or_hold+30   j
                move.b  d3,OBJ_MOVE_LOOP_COUNT_OFFSET(a1)
                move.l  a2,OBJ_MOVE_LOOP_PTR_OFFSET(a1)
                rts
; End of function scmd_04_loop_or_hold
