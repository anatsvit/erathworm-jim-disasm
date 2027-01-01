fade_palettes_progressively_with_shake:
                move.l  a0,(fade_target_palette_ptr).l
                move.l  a0,d0
                move.l  d0,(palette_line0_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line1_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line2_src).l
                addi.w  #CRAM_LINE_BYTES,d0 ; ' '
                move.l  d0,(palette_line3_src).l
                move.l  #VDP_CRAM_READ_0,(VDP_CTRL).l ; ' '
                lea     (cram_work_buf).l,a1
                move.w  #CRAM_ALL_DBF,d0 ; '?'
fade_palettes_progressively_with_shake_loop_write_a1_mem:  ; CODE XREF: fade_palettes_progressively_with_shake+46   j
                move.w  (VDP_DATA).l,(a1)+
                dbf     d0,fade_palettes_progressively_with_shake_loop_write_a1_mem
                move.w  #0,(palette_fade_last_index).l
                move.w  #$2E,d0 ; '.'
fade_palettes_progressively_with_shake_loop_push_d0:  ; CODE XREF: fade_palettes_progressively_with_shake+8E   j
                move.w  d0,-(sp)
                bsr.w   wait_for_vblank
                move.b  (frame_counter).l,d0
                andi.w  #1,d0
                move.l  #VDP_HSCROLL_A,(VDP_CTRL).l
                move.w  d0,(VDP_DATA).l
                movea.l (fade_target_palette_ptr).l,a0
                bsr.w   fade_cram_step_to_last_index
                addq.w  #1,(palette_fade_last_index).l
                addq.b  #1,(frame_counter).l
                move.w  (sp)+,d0
                dbf     d0,fade_palettes_progressively_with_shake_loop_push_d0
                rts
; End of function fade_palettes_progressively_with_shake
