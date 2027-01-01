scmd_08_if_bit:                             ; DATA XREF: ROM:00005998   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                move.b  d0,d3
                andi.w  #SCRIPT_TEST_INDEX_MASK,d3
                bclr    #SCRIPT_BIT_TEST_OBJECT,d0
                beq.s   scmd_08_if_bit_set_d7_to_m68k_ram
                movea.l a1,a6
                adda.w  (a2)+,a6
                bra.s   scmd_08_if_bit_load_a6_mem_into_d7
; ---------------------------------------------------------------------------
scmd_08_if_bit_set_d7_to_m68k_ram:      ; CODE XREF: scmd_08_if_bit+E   j
                move.l  #M68K_RAM,d7
                move.w  (a2)+,d7
                movea.l d7,a6
scmd_08_if_bit_load_a6_mem_into_d7:     ; CODE XREF: scmd_08_if_bit+14   j
                move.b  (a6),d7
                bclr    #SCRIPT_TEST_SET_BIT,d0
                beq.s   scmd_08_if_bit_test_bit_d3_in_d7
                btst    d3,d7
                bne.s   scmd_08_if_bit_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_08_if_bit_test_bit_d3_in_d7:       ; CODE XREF: scmd_08_if_bit+26   j
                btst    d3,d7
                beq.s   scmd_08_if_bit_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_08_if_bit_load_a2_mem_into_a2:     ; CODE XREF: scmd_08_if_bit+2A   j
                                        ; scmd_08_if_bit+32   j
                movea.l (a2),a2         ; Zadampil
                rts
; End of function scmd_08_if_bit
