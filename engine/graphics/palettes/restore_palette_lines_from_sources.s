restore_palette_lines_from_sources:                           ; DATA XREF: ROM:001AD35A   o
                                        ; ROM:001ADA66   o
                move.l  a0,-(sp)
                movea.l (palette_line0_src).l,a0
                bsr.w   load_palette_line0
                movea.l (palette_line1_src).l,a0
                bsr.w   load_palette_line1
                movea.l (palette_line2_src).l,a0
                bsr.w   load_palette_line2
                movea.l (palette_line3_src).l,a0
                bsr.w   load_palette_line3
                movea.l (sp)+,a0
                rts
; End of function restore_palette_lines_from_sources
