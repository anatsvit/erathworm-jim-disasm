spr_eye_0:    dc.b   0,  0,$7D,$75,$83,$80,$80,$7A,$81,$7A
                                        ; DATA XREF: ROM:frame_eye_0   o
                dc.w sprite_16_16
                dc.w $7973
                dc.w $9500 ! ((grp_72C00 / 2) & $00FF)
                dc.w $9600 ! (((grp_72C00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_72C00 / 2) >> 16)
                dc.w 4
