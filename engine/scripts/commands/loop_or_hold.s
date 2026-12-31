scmd_04_loop_or_hold:                             ; DATA XREF: ROM:00005988   o
                addq.l  #1,a2
                move.b  (a2)+,d3
                bclr    #7,d3
                beq.s   scmd_04_loop_or_hold_test_is_move_script
                tst.b   (is_move_script).l
                bne.s   scmd_04_loop_or_hold_write_hex36_a1_mem
                move.b  d3,$37(a1) ;d3 - время задержки проигрывания Idle анимации Джима
                move.l  (script_yield_addr).l,(sp)
                rts
; ---------------------------------------------------------------------------
                align 2,0
scmd_04_loop_or_hold_write_hex36_a1_mem:  ; CODE XREF: scmd_04_loop_or_hold+10   j
                move.b  d3,$36(a1)
                move.l  (script_yield_addr).l,(sp)
                rts
; ---------------------------------------------------------------------------
scmd_04_loop_or_hold_test_is_move_script:  ; CODE XREF: scmd_04_loop_or_hold+8   j
                tst.b   (is_move_script).l
                bne.s   scmd_04_loop_or_hold_write_hex12_a1_mem
                move.b  d3,$28(a1)
                move.l  a2,$24(a1)
                rts
; ---------------------------------------------------------------------------
scmd_04_loop_or_hold_write_hex12_a1_mem:  ; CODE XREF: scmd_04_loop_or_hold+30   j
                move.b  d3,$12(a1)
                move.l  a2,$E(a1)
                rts
; End of function scmd_04_loop_or_hold
