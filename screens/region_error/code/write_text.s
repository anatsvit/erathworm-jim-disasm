write_region_error_text:                                ; CODE XREF: Reset+1A0   p
                                        ; Reset+1D4   p ...
                move.b  d1,d2
                andi.l  #REGION_COORD_MASK,d2
                swap    d2
                lsl.l   #REGION_ROW_SHIFT,d2
                move.b  d0,d3
                andi.l  #REGION_COORD_MASK,d3
                swap    d3
                asl.l   #REGION_COLUMN_SHIFT,d3
                add.l   d3,d2
                addi.l  #VDP_VRAM_WRITE_PLANE_A,d2
                move.l  d2,(a5)
write_region_error_text_loop_test_a0_mem:  ; CODE XREF: write_region_error_text+32   j
                tst.b   (a0)
                beq.s   locret_44A
                move.b  (a0)+,d2
                subi.b  #FONT_FIRST_CHAR,d2 ; ' '
                andi.w  #REGION_GLYPH_MASK,d2
                move.w  d2,(a4)
                bra.s   write_region_error_text_loop_test_a0_mem
; ---------------------------------------------------------------------------
locret_44A:                             ; CODE XREF: write_region_error_text+24   j
                rts
; End of function write_region_error_text
