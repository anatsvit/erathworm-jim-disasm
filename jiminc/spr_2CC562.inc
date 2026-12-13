spr_eye_4:    dc.b   0,  0,$7B,$79,$85,$84,$80,$7E,$81,$7E
                                        ; DATA XREF: ROM:frame_eye_4   o
                dc.w sprite_16_16
                dc.w $7977
                dc.w $9500 ! ((grp_72B80 / 2) & $00FF)
                dc.w $9600 ! (((grp_72B80 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_72B80 / 2) >> 16)
                dc.w 4
