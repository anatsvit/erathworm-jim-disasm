fade_palettes_to:                             ; CODE XREF: cheat_menu+106   p
                                        ; show_level_zero_splash+74   p ...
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
fade_palettes_to_loop_write_a1_mem:     ; CODE XREF: fade_palettes_to+46   j
                move.w  (VDP_DATA).l,(a1)+
                dbf     d0,fade_palettes_to_loop_write_a1_mem
                move.w  #FADE_PASSES_DBF,d0
fade_palettes_to_push_d0:               ; CODE XREF: fade_palettes_to+72   j
                move.w  d0,-(sp)
                tst.b   (run_frame_during_fade).l
                beq.s   fade_palettes_to_call_wait_for_vblank
                move.l  a0,-(sp)
                bsr.w   run_one_frame
                movea.l (sp)+,a0
                bra.s   fade_palettes_to_load_fade_target_palette_ptr_into_a0
; ---------------------------------------------------------------------------
fade_palettes_to_call_wait_for_vblank:  ; CODE XREF: fade_palettes_to+56   j
                bsr.w   wait_for_vblank
fade_palettes_to_load_fade_target_palette_ptr_into_a0:  ; CODE XREF: fade_palettes_to+60   j
                movea.l (fade_target_palette_ptr).l,a0
                bsr.w   fade_cram_step_4_lines
                move.w  (sp)+,d0
                dbf     d0,fade_palettes_to_push_d0
                rts
; End of function fade_palettes_to
