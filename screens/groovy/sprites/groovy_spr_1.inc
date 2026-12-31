groovy_spr_1:   dc.b   0,  7,$8F,$82,$BC,$B5,$A5,$9B,$9D,$84
                                        ; DATA XREF: ROM:groovy_frame_1   o
                dc.w sprite_32_32
                dc.w $9088              ; x position
                dc.w $9500 ! ((grp_1CA00 / 2) & $00FF) ; Необходимо умножать offset на 2 чтобы получить реальный адрес в ROM
                dc.w $9600 ! (((grp_1CA00 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$E5
                dc.w $9700 ! ((grp_1CA00 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$00
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w $10
                dc.w sprite_32_16
                dc.w $A0A8
                dc.w $9500 ! ((grp_49600 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$00
                dc.w $9600 ! (((grp_49600 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$4B
                dc.w $9700 ! ((grp_49600 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$02
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w 8
                dc.w sprite_16_16
                dc.w $B098
                dc.w $9500 ! ((grp_77C80 / 2) & $00FF)
                dc.w $9600 ! (((grp_77C80 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_77C80 / 2) >> 16)
                dc.w 4
                dc.w sprite_32_8
                dc.w $9080
                dc.w $9500 ! ((grp_98280 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$40
                dc.w $9600 ! (((grp_98280 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$C1
                dc.w $9700 ! ((grp_98280 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$04
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w 4
                dc.w sprite_8_24
                dc.w $B080
                dc.w $9500 ! ((grp_196EA0 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$50
                dc.w $9600 ! (((grp_196EA0 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$B7
                dc.w $9700 ! ((grp_196EA0 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$0C
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w 3
                dc.w sprite_8_8
                dc.w $8898
                dc.w $9500 ! ((grp_E94A0 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$50
                dc.w $9600 ! (((grp_E94A0 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$4A
                dc.w $9700 ! ((grp_E94A0 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$07
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w 1
                dc.w sprite_8_8
                dc.w $98A8
                dc.w $9500 ! ((grp_E94C0 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$60
                dc.w $9600 ! (((grp_E94C0 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$4A
                dc.w $9700 ! ((grp_E94C0 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$07
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w 1
                dc.w sprite_8_8
                dc.w $B890
                dc.w $9500 ! ((grp_E5B20 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$90
                dc.w $9600 ! (((grp_E5B20 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$2D
                dc.w $9700 ! ((grp_E5B20 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$07
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.w 1
