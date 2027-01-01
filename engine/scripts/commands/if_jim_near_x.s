scmd_13_if_jim_near_x:                             ; DATA XREF: ROM:000059C4   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                clr.w   d0
                move.b  (a2)+,d0
                cmpi.b  #SCRIPT_NEAR_FULL_WIDTH_CODE,d0
                bne.s   scmd_13_if_jim_near_x_load_jim_x_into_d3
                move.w  #SCRIPT_NEAR_FULL_WIDTH_X,d0
scmd_13_if_jim_near_x_load_jim_x_into_d3:  ; CODE XREF: scmd_13_if_jim_near_x+A   j
                move.w  (jim_x).l,d3
                sub.w   OBJ_X_OFFSET(a1),d3
                bcc.w   scmd_13_if_jim_near_x_compare_d0_with_d3
                neg.w   d3
scmd_13_if_jim_near_x_compare_d0_with_d3:  ; CODE XREF: scmd_13_if_jim_near_x+1A   j
                cmp.w   d3,d0
                bcc.s   scmd_13_if_jim_near_x_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_13_if_jim_near_x_load_a2_mem_into_a2:  ; CODE XREF: scmd_13_if_jim_near_x+22   j
                movea.l (a2),a2         ; Zadampil
                rts
; End of function scmd_13_if_jim_near_x
