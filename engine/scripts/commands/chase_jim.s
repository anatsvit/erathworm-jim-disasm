scmd_0F_chase_jim:                             ; CODE XREF: update_psycrow+11E   p
                                        ; DATA XREF: ROM:000059B4   o
                addq.w  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                move.b  d0,d3
                lsr.b   #CHASE_HALF_SHIFT,d0
                add.b   d3,d0
                move.b  (a2)+,d1
                neg.b   d1
                ext.w   d1
                add.w   OBJ_Y_OFFSET(a1),d1
                bmi.s   scmd_0f_chase_jim_compare_hex1a_a1_mem_with_hex10
                cmp.w   (jim_y).l,d1
                bcs.s   scmd_0f_chase_jim_compare_hex1a_a1_mem_with_hex10
                cmpi.b  #CHASE_MIN_Y,OBJ_SPEED_Y_OFFSET(a1)
                blt.s   scmd_0f_chase_jim_load_a2_mem_into_d1
                neg.b   d0
                bra.s   scmd_0f_chase_jim_add_d0_hex1a_a1_mem
; ---------------------------------------------------------------------------
scmd_0f_chase_jim_compare_hex1a_a1_mem_with_hex10:  ; CODE XREF: scmd_0F_chase_jim+14   j
                                        ; scmd_0F_chase_jim+1C   j
                cmpi.b  #CHASE_MAX_Y,OBJ_SPEED_Y_OFFSET(a1)
                bgt.s   scmd_0f_chase_jim_load_a2_mem_into_d1
scmd_0f_chase_jim_add_d0_hex1a_a1_mem:  ; CODE XREF: scmd_0F_chase_jim+28   j
                add.b   d0,OBJ_SPEED_Y_OFFSET(a1)
scmd_0f_chase_jim_load_a2_mem_into_d1:  ; CODE XREF: scmd_0F_chase_jim+24   j
                                        ; scmd_0F_chase_jim+30   j
                move.b  (a2)+,d1
                neg.b   d1
                ext.w   d1
                add.w   OBJ_X_OFFSET(a1),d1
                bmi.s   scmd_0f_chase_jim_compare_hex18_a1_mem_with_6
                cmp.w   (jim_x).l,d1
                bcs.s   scmd_0f_chase_jim_compare_hex18_a1_mem_with_6
                cmpi.b  #CHASE_MIN_X,OBJ_SPEED_X_OFFSET(a1)
                blt.s   locret_249934
                neg.b   d3
                bra.s   scmd_0f_chase_jim_add_d3_hex18_a1_mem
; ---------------------------------------------------------------------------
scmd_0f_chase_jim_compare_hex18_a1_mem_with_6:  ; CODE XREF: scmd_0F_chase_jim+40   j
                                        ; scmd_0F_chase_jim+48   j
                cmpi.b  #CHASE_MAX_X,OBJ_SPEED_X_OFFSET(a1)
                bgt.s   locret_249934
scmd_0f_chase_jim_add_d3_hex18_a1_mem:  ; CODE XREF: scmd_0F_chase_jim+54   j
                add.b   d3,OBJ_SPEED_X_OFFSET(a1)
locret_249934:                          ; CODE XREF: scmd_0F_chase_jim+50   j
                                        ; scmd_0F_chase_jim+5C   j
                rts
; End of function scmd_0F_chase_jim
