brighten_palette_line0_step:
                move.w  #$F,d0
                lea     (cram_work_buf).l,a1
                move.l  #VDP_CRAM_WRITE_0,(VDP_CTRL).l
brighten_palette_line0_step_load_a0_mem_into_d2:  ; CODE XREF: brighten_palette_line0_step+56   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #$E,d2
                andi.w  #$E,d3
                cmp.w   d2,d3
                beq.s   brighten_palette_line0_step_load_a0_mem_into_d2_2
                addi.w  #2,(a1)
brighten_palette_line0_step_load_a0_mem_into_d2_2:  ; CODE XREF: brighten_palette_line0_step+22   j
                move.w  (a0),d2
                move.w  (a1),d3
                andi.w  #$E0,d2
                andi.w  #$E0,d3
                cmp.w   d2,d3
                beq.s   brighten_palette_line0_step_load_a0_mem_into_d2_3
                addi.w  #$20,(a1) ; ' '
brighten_palette_line0_step_load_a0_mem_into_d2_3:  ; CODE XREF: brighten_palette_line0_step+36   j
                move.w  (a0)+,d2
                move.w  (a1),d3
                andi.w  #$E00,d2
                andi.w  #$E00,d3
                cmp.w   d2,d3
                beq.s   brighten_palette_line0_step_write_vdp_data
                addi.w  #$200,(a1)
brighten_palette_line0_step_write_vdp_data:  ; CODE XREF: brighten_palette_line0_step+4A   j
                move.w  (a1)+,(VDP_DATA).l
                dbf     d0,brighten_palette_line0_step_load_a0_mem_into_d2
                rts
; End of function brighten_palette_line0_step
