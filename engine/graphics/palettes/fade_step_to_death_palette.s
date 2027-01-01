fade_step_to_death_palette:
                movem.l d0-d7/a0-a6,-(sp)
                move.l  #VDP_CRAM_READ_0,(VDP_CTRL).l ; ' '
                lea     (cram_work_buf).l,a1
                move.w  #CRAM_ALL_DBF,d0 ; '?'
fade_step_to_death_palette_loop_write_a1_mem:  ; CODE XREF: fade_step_to_death_palette+1E   j
                move.w  (VDP_DATA).l,(a1)+
                dbf     d0,fade_step_to_death_palette_loop_write_a1_mem
                lea     (death_palette).l,a0
                bsr.w   fade_cram_step
                movem.l (sp)+,d0-d7/a0-a6
                rts
; End of function fade_step_to_death_palette
