scmd_0A_if_cmp:                             ; DATA XREF: ROM:000059A0   o
                addq.l  #SCRIPT_OPCODE_BYTES,a2
                move.b  (a2)+,d0
                move.b  d0,d3
                andi.b  #SCRIPT_CMP_TYPE_MASK,d0
                andi.b  #SCRIPT_CMP_CONDITION_MASK,d3 ; 'p'
                bclr    #SCRIPT_BIT_TEST_OBJECT,d0
                beq.s   scmd_0a_if_cmp_set_d7_to_m68k_ram
                movea.l a1,a6
                adda.w  (a2)+,a6
                bra.s   scmd_0a_if_cmp_compare_d0_with_1
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_set_d7_to_m68k_ram:      ; CODE XREF: scmd_0A_if_cmp+12   j
                move.l  #M68K_RAM,d7
                move.w  (a2)+,d7
                movea.l d7,a6
scmd_0a_if_cmp_compare_d0_with_1:       ; CODE XREF: scmd_0A_if_cmp+18   j
                cmpi.b  #FM_SIZE_B,d0
                beq.w   scmd_0a_if_cmp_load_a2_mem_into_d0_2
                cmpi.b  #FM_SIZE_W,d0
                beq.s   scmd_0a_if_cmp_load_a2_mem_into_d0
                move.l  (a2)+,d0
                cmpi.b  #FM_EQ,d3
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_3
                cmpi.b  #FM_NE,d3 ; ' '
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_2
                cmpi.b  #FM_LE,d3 ; '0'
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem
                cmp.l   (a6),d0
                bcs.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem:  ; CODE XREF: scmd_0A_if_cmp+44   j
                cmp.l   (a6),d0
                bcc.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_2:  ; CODE XREF: scmd_0A_if_cmp+3E   j
                cmp.l   (a6),d0
                bne.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_3:  ; CODE XREF: scmd_0A_if_cmp+38   j
                cmp.l   (a6),d0
                beq.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_load_a2_mem_into_a2:     ; CODE XREF: scmd_0A_if_cmp+48   j
                                        ; scmd_0A_if_cmp+50   j ...
                movea.l (a2),a2         ; Zadampil
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_load_a2_mem_into_d0:     ; CODE XREF: scmd_0A_if_cmp+30   j
                move.w  (a2)+,d0
                cmpi.b  #FM_EQ,d3
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_6
                cmpi.b  #FM_NE,d3 ; ' '
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_5
                cmpi.b  #FM_LE,d3 ; '0'
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_4
                cmp.w   (a6),d0
                bcs.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_4:  ; CODE XREF: scmd_0A_if_cmp+7C   j
                cmp.w   (a6),d0
                bcc.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_5:  ; CODE XREF: scmd_0A_if_cmp+76   j
                cmp.w   (a6),d0
                bne.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_6:  ; CODE XREF: scmd_0A_if_cmp+70   j
                cmp.w   (a6),d0
                beq.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_load_a2_mem_into_d0_2:   ; CODE XREF: scmd_0A_if_cmp+28   j
                move.w  (a2)+,d0
                cmpi.b  #FM_EQ,d3
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_9
                cmpi.b  #FM_NE,d3 ; ' '
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_8
                cmpi.b  #FM_LE,d3 ; '0'
                beq.s   scmd_0a_if_cmp_compare_d0_with_a6_mem_7
                cmp.b   (a6),d0
                bcs.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_7:  ; CODE XREF: scmd_0A_if_cmp+B0   j
                cmp.b   (a6),d0
                bcc.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_8:  ; CODE XREF: scmd_0A_if_cmp+AA   j
                cmp.b   (a6),d0
                bne.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; ---------------------------------------------------------------------------
scmd_0a_if_cmp_compare_d0_with_a6_mem_9:  ; CODE XREF: scmd_0A_if_cmp+A4   j
                cmp.b   (a6),d0
                beq.s   scmd_0a_if_cmp_load_a2_mem_into_a2      ; Zadampil
                addq.l  #SCRIPT_TARGET_BYTES,a2
                rts
; End of function scmd_0A_if_cmp
