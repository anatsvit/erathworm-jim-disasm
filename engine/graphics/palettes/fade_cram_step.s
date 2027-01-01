; шаг перехода палитры: компоненты B/G/R 64 цветов cram_work_buf на ступень к палитре (a0), результат сразу в CRAM
fade_cram_step:                           ; CODE XREF: pause_handler+54   p
                                        ; pause_handler+60   p ...
                move.w  #CRAM_ALL_DBF,d0 ; '?'
fade_cram_step_address_of_cram_work_buf:  ; CODE XREF: fade_cram_step_1_line+C   j
                                        ; fade_cram_step_2_lines+16   j ...
                lea     (cram_work_buf).l,a1
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
fade_cram_step_load_a0_mem_into_d2:     ; CODE XREF: fade_cram_step+6E   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #CRAM_RED_MASK,d2
                andi.w  #CRAM_RED_MASK,d3
                cmp.w   d2,d3
                beq.s   fade_cram_step_load_a0_mem_into_d2_2
                bcs.s   fade_cram_step_add_2_a1_mem
                subi.w  #CRAM_RED_STEP,(a1)
                bra.s   fade_cram_step_load_a0_mem_into_d2_2
; ---------------------------------------------------------------------------
fade_cram_step_add_2_a1_mem:            ; CODE XREF: fade_cram_step+24   j
                addi.w  #CRAM_RED_STEP,(a1)
fade_cram_step_load_a0_mem_into_d2_2:   ; CODE XREF: fade_cram_step+22   j
                                        ; fade_cram_step+2A   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #CRAM_GREEN_MASK,d2
                andi.w  #CRAM_GREEN_MASK,d3
                cmp.w   d2,d3
                beq.s   fade_cram_step_load_a0_mem_into_d2_3
                bcs.s   fade_cram_step_add_hex20_a1_mem
                subi.w  #CRAM_GREEN_STEP,(a1) ; ' '
                bra.s   fade_cram_step_load_a0_mem_into_d2_3
; ---------------------------------------------------------------------------
fade_cram_step_add_hex20_a1_mem:        ; CODE XREF: fade_cram_step+40   j
                addi.w  #CRAM_GREEN_STEP,(a1) ; ' '
fade_cram_step_load_a0_mem_into_d2_3:   ; CODE XREF: fade_cram_step+3E   j
                                        ; fade_cram_step+46   j
                move.w  (a0)+,d2
                move.w  (a1),d3
                andi.w  #CRAM_BLUE_MASK,d2
                andi.w  #CRAM_BLUE_MASK,d3
                cmp.w   d2,d3
                beq.s   fade_cram_step_write_vdp_data
                bcs.s   fade_cram_step_add_hex200_a1_mem
                subi.w  #CRAM_BLUE_STEP,(a1)
                bra.s   fade_cram_step_write_vdp_data
; ---------------------------------------------------------------------------
fade_cram_step_add_hex200_a1_mem:       ; CODE XREF: fade_cram_step+5C   j
                addi.w  #CRAM_BLUE_STEP,(a1)
fade_cram_step_write_vdp_data:          ; CODE XREF: fade_cram_step+5A   j
                                        ; fade_cram_step+62   j
                move.w  (a1)+,(VDP_DATA).l
                dbf     d0,fade_cram_step_load_a0_mem_into_d2
                rts
; End of function fade_cram_step
