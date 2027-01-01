scmd_10_add_var:                             ; DATA XREF: ROM:000059B8   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                move.w  (a2)+,d3
                bclr    #SCRIPT_BIT_ADD_OBJECT,d0
                beq.s   scmd_10_add_var_set_d7_to_m68k_ram
                movea.l a1,a6
                adda.w  d3,a6
                bra.s   scmd_10_add_var_clear_bit_7_in_d0
; ---------------------------------------------------------------------------
scmd_10_add_var_set_d7_to_m68k_ram:     ; CODE XREF: scmd_10_add_var+A   j
                move.l  #M68K_RAM,d7
                move.w  d3,d7
                movea.l d7,a6
scmd_10_add_var_clear_bit_7_in_d0:      ; CODE XREF: scmd_10_add_var+10   j
                bclr    #SCRIPT_BIT_SUBTRACT,d0
                bne.s   scmd_10_add_var_compare_d0_with_1
                cmpi.b  #FM_SIZE_B,d0
                beq.s   scmd_10_add_var_load_a2_mem_into_d0_2
                cmpi.b  #FM_SIZE_W,d0
                beq.s   scmd_10_add_var_load_a2_mem_into_d0
                move.l  (a2)+,d0
                add.l   d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_10_add_var_load_a2_mem_into_d0:    ; CODE XREF: scmd_10_add_var+2C   j
                move.w  (a2)+,d0
                add.w   d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_10_add_var_load_a2_mem_into_d0_2:  ; CODE XREF: scmd_10_add_var+26   j
                move.w  (a2)+,d0
                add.b   d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_10_add_var_compare_d0_with_1:      ; CODE XREF: scmd_10_add_var+20   j
                cmpi.b  #FM_SIZE_B,d0
                beq.s   scmd_10_add_var_load_a2_mem_into_d0_4
                cmpi.b  #FM_SIZE_W,d0
                beq.s   scmd_10_add_var_load_a2_mem_into_d0_3
                move.l  (a2)+,d0
                sub.l   d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_10_add_var_load_a2_mem_into_d0_3:  ; CODE XREF: scmd_10_add_var+4A   j
                move.w  (a2)+,d0
                sub.w   d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_10_add_var_load_a2_mem_into_d0_4:  ; CODE XREF: scmd_10_add_var+44   j
                move.w  (a2)+,d0
                sub.b   d0,(a6)
                rts
; End of function scmd_10_add_var
