scmd_03_set_var:                             ; DATA XREF: ROM:00005984   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                move.w  (a2)+,d3
                bclr    #SCRIPT_BIT_SET_OBJECT,d0
                beq.s   scmd_03_set_var_set_d7_to_m68k_ram
                movea.l a1,a6
                adda.w  d3,a6
                cmpi.b  #FM_SIZE_B,d0
                beq.s   scmd_03_set_var_load_a2_mem_into_d0_3
                cmpi.b  #FM_SIZE_W,d0
                beq.s   scmd_03_set_var_load_a2_mem_into_d0_2
                bra.s   scmd_03_set_var_load_a2_mem_into_d0
; ---------------------------------------------------------------------------
scmd_03_set_var_set_d7_to_m68k_ram:     ; CODE XREF: scmd_03_set_var+A   j
                move.l  #M68K_RAM,d7
                move.w  d3,d7
                movea.l d7,a6
                cmpi.b  #FM_SIZE_B,d0
                beq.s   scmd_03_set_var_load_a2_mem_into_d0_3
                cmpi.b  #FM_SIZE_W,d0
                beq.s   scmd_03_set_var_load_a2_mem_into_d0_2
scmd_03_set_var_load_a2_mem_into_d0:    ; CODE XREF: scmd_03_set_var+1C   j
                move.l  (a2)+,d0
                move.l  d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_03_set_var_load_a2_mem_into_d0_2:  ; CODE XREF: scmd_03_set_var+1A   j
                                        ; scmd_03_set_var+32   j
                move.w  (a2)+,d0
                move.w  d0,(a6)
                rts
; ---------------------------------------------------------------------------
scmd_03_set_var_load_a2_mem_into_d0_3:  ; CODE XREF: scmd_03_set_var+14   j
                                        ; scmd_03_set_var+2C   j
                move.w  (a2)+,d0
                move.b  d0,(a6)
                rts
; End of function scmd_03_set_var
