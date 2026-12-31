wth_bg_anim_table:
                dc.l $7E400081          ; DATA XREF: ROM:0025BC18   o
                                        ; DO_WRITE_TO_VRAM_AT_$7E40_ADDR
                                        ; DO_OPERATION_USING_DMA
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_00 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_00 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_00 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_00 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_00 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_00 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_01 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_01 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_01 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_01 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_01 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_01 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_01 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_01 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_01 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_02 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_02 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_02 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_02 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_02 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_02 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_02 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_02 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_02 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_03 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_03 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_03 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_03 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_03 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_03 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_03 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_03 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_03 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_04 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_04 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_04 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_04 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_04 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_04 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_04 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_04 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_04 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_05 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_05 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_05 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_05 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_05 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_05 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_05 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_05 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_05 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_06 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_06 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_06 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_06 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_06 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_06 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_06 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_06 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_06 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_07 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_07 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_07 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_07 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_07 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_07 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_07 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_07 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_07 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_08 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_08 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_08 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_08 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_08 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_08 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_08 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_08 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_08 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_09 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_09 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_09 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_09 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_09 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_09 / 2) >> 16)
                dc.l $7E400081
                dc.w $9350
                dc.w $9400
                dc.w $9500 ! ((wth_bg_anim_frame_09 / 2) & $00FF)
                dc.w $9600 ! (((wth_bg_anim_frame_09 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((wth_bg_anim_frame_09 / 2) >> 16)
