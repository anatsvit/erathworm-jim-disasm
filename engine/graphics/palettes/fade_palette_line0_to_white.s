fade_palette_line0_to_white:
                move.l  #VDP_CRAM_READ_0,(VDP_CTRL).l ; ' '
                lea     (cram_work_buf).l,a1
                move.w  #CRAM_LINE_DBF,d0
fade_palette_line0_to_white_loop_write_a1_mem:  ; CODE XREF: fade_palette_line0_to_white+1A   j
                move.w  (VDP_DATA).l,(a1)+
                dbf     d0,fade_palette_line0_to_white_loop_write_a1_mem
                move.w  #FADE_PASSES_DBF,d1
fade_palette_line0_to_white_set_d0_to_hexf:  ; CODE XREF: fade_palette_line0_to_white+78   j
                move.w  #CRAM_LINE_DBF,d0
                lea     (cram_work_buf).l,a0
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
                bsr.w   wait_for_vblank
fade_palette_line0_to_white_load_a0_mem_into_d2:  ; CODE XREF: fade_palette_line0_to_white+74   j
                move.w  (a0),d2
                move.w  d2,d3
                andi.w  #CRAM_RED_MASK,d2
                cmpi.w  #CRAM_RED_MASK,d2
                beq.s   fade_palette_line0_to_white_load_a0_mem_into_d2_2
                addi.w  #CRAM_RED_STEP,d3
fade_palette_line0_to_white_load_a0_mem_into_d2_2:  ; CODE XREF: fade_palette_line0_to_white+46   j
                move.w  (a0),d2
                andi.w  #CRAM_GREEN_MASK,d2
                cmpi.w  #CRAM_GREEN_MASK,d2
                beq.s   fade_palette_line0_to_white_load_a0_mem_into_d2_3
                addi.w  #CRAM_GREEN_STEP,d3 ; ' '
fade_palette_line0_to_white_load_a0_mem_into_d2_3:  ; CODE XREF: fade_palette_line0_to_white+56   j
                move.w  (a0),d2
                andi.w  #CRAM_BLUE_MASK,d2
                cmpi.w  #CRAM_BLUE_MASK,d2
                beq.s   fade_palette_line0_to_white_write_vdp_data
                addi.w  #CRAM_BLUE_STEP,d3
fade_palette_line0_to_white_write_vdp_data:  ; CODE XREF: fade_palette_line0_to_white+66   j
                move.w  d3,(VDP_DATA).l
                move.w  d3,(a0)+
                dbf     d0,fade_palette_line0_to_white_load_a0_mem_into_d2
                dbf     d1,fade_palette_line0_to_white_set_d0_to_hexf
                rts
; End of function fade_palette_line0_to_white
