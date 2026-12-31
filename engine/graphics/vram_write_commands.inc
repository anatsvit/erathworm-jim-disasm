vdpregs_35D8:   dc.l $74000003          ; DATA XREF: flush_sprite_table   r
                                        ; DO_WRITE_TO_VRAM_AT_$F400_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                dc.l $60000003          ; DO_WRITE_TO_VRAM_AT_$E000_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
                dc.l $40000003          ; DO_WRITE_TO_VRAM_AT_$C000_ADDR
                                        ; DO_OPERATION_WITHOUT_DMA
