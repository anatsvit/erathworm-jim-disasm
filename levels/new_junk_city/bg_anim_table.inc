njc_bg_anim_table:
                dc.l $79C00081          ; DATA XREF: ROM:0025BBD8   o
                                        ; DO_WRITE_TO_VRAM_AT_$79C0_ADDR
                                        ; DO_OPERATION_USING_DMA
                dc.w $9300              ; SET_LOWER_BYTE_OF_DMA_LEN_TO_$00
                dc.w $9401              ; SET_HIGHER_BYTE_OF_DMA_LEN_TO_$01
                dc.w $9500 ! ((njc_bg_anim_frame_00 / 2) & $00FF) ; SET_LOWER_BYTE_OF_DMA_SRC_TO_$22
                dc.w $9600 ! (((njc_bg_anim_frame_00 / 2) >> 8) & $00FF) ; SET_MIDDLE_BYTE_OF_DMA_SRC_TO_$40
                dc.w $9700 ! ((njc_bg_anim_frame_00 / 2) >> 16) ; SET_HIGH_BYTE_OF_DMA_SRC_TO_$10
                                        ; SET_COPY_M68K_TO_VRAM_DMA_MODE
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_01 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_01 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_01 / 2) >> 16)
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_02 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_02 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_02 / 2) >> 16)
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_03 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_03 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_03 / 2) >> 16)
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_04 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_04 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_04 / 2) >> 16)
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_05 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_05 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_05 / 2) >> 16)
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_06 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_06 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_06 / 2) >> 16)
                dc.l $79C00081
                dc.w $9300
                dc.w $9401
                dc.w $9500 ! ((njc_bg_anim_frame_07 / 2) & $00FF)
                dc.w $9600 ! (((njc_bg_anim_frame_07 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((njc_bg_anim_frame_07 / 2) >> 16)
