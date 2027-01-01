fade_cram_step_to_last_index:                             ; CODE XREF: fade_palettes_progressively_with_shake+7C   p
                move.w  (palette_fade_last_index).l,d0
                lea     (cram_work_buf).l,a1
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
fade_cram_step_to_last_index_load_a0_mem_into_d2:  ; CODE XREF: fade_cram_step_to_last_index+70   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #CRAM_RED_MASK,d2
                andi.w  #CRAM_RED_MASK,d3
                cmp.w   d2,d3
                beq.s   fade_cram_step_to_last_index_load_a0_mem_into_d2_2
                bcs.s   fade_cram_step_to_last_index_add_2_a1_mem
                subi.w  #CRAM_RED_STEP,(a1)
                bra.s   fade_cram_step_to_last_index_load_a0_mem_into_d2_2
; ---------------------------------------------------------------------------
fade_cram_step_to_last_index_add_2_a1_mem:  ; CODE XREF: fade_cram_step_to_last_index+26   j
                addi.w  #CRAM_RED_STEP,(a1)
fade_cram_step_to_last_index_load_a0_mem_into_d2_2:  ; CODE XREF: fade_cram_step_to_last_index+24   j
                                        ; fade_cram_step_to_last_index+2C   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #CRAM_GREEN_MASK,d2
                andi.w  #CRAM_GREEN_MASK,d3
                cmp.w   d2,d3
                beq.s   fade_cram_step_to_last_index_load_a0_mem_into_d2_3
                bcs.s   fade_cram_step_to_last_index_add_hex20_a1_mem
                subi.w  #CRAM_GREEN_STEP,(a1) ; ' '
                bra.s   fade_cram_step_to_last_index_load_a0_mem_into_d2_3
; ---------------------------------------------------------------------------
fade_cram_step_to_last_index_add_hex20_a1_mem:  ; CODE XREF: fade_cram_step_to_last_index+42   j
                addi.w  #CRAM_GREEN_STEP,(a1) ; ' '
fade_cram_step_to_last_index_load_a0_mem_into_d2_3:  ; CODE XREF: fade_cram_step_to_last_index+40   j
                                        ; fade_cram_step_to_last_index+48   j
                move.w  (a0)+,d2
                move.w  (a1),d3
                andi.w  #CRAM_BLUE_MASK,d2
                andi.w  #CRAM_BLUE_MASK,d3
                cmp.w   d2,d3
                beq.s   fade_cram_step_to_last_index_write_vdp_data
                bcs.s   fade_cram_step_to_last_index_add_hex200_a1_mem
                subi.w  #CRAM_BLUE_STEP,(a1)
                bra.s   fade_cram_step_to_last_index_write_vdp_data
; ---------------------------------------------------------------------------
fade_cram_step_to_last_index_add_hex200_a1_mem:  ; CODE XREF: fade_cram_step_to_last_index+5E   j
                addi.w  #CRAM_BLUE_STEP,(a1)
fade_cram_step_to_last_index_write_vdp_data:  ; CODE XREF: fade_cram_step_to_last_index+5C   j
                                        ; fade_cram_step_to_last_index+64   j
                move.w  (a1)+,(VDP_DATA).l
                dbf     d0,fade_cram_step_to_last_index_load_a0_mem_into_d2
                rts
; End of function fade_cram_step_to_last_index
