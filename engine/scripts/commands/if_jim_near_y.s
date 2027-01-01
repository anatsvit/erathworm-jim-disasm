scmd_14_if_jim_near_y:                             ; DATA XREF: ROM:000059C8   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                clr.w   d0
                move.b  (a2)+,d0
                move.w  (jim_y).l,d3
                sub.w   OBJ_Y_OFFSET(a1),d3
                bcc.w   scmd_14_if_jim_near_y_compare_d0_with_d3
                neg.w   d3
scmd_14_if_jim_near_y_compare_d0_with_d3:  ; CODE XREF: scmd_14_if_jim_near_y+10   j
                cmp.w   d3,d0
                bcc.s   scmd_14_if_jim_near_y_load_a2_mem_into_a2
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_14_if_jim_near_y_load_a2_mem_into_a2:  ; CODE XREF: scmd_14_if_jim_near_y+18   j
                movea.l (a2),a2
                rts
; End of function scmd_14_if_jim_near_y
