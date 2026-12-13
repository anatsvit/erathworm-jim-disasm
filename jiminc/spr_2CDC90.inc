spr_air_fx_2:    dc.b   0,  0,$7E,$7F,$82,$82,$80,$80,$81,$80
                                        ; DATA XREF: ROM:frame_air_fx_2   o
                dc.w sprite_8_8
                dc.w $7D7D
                dc.w $9500 ! ((grp_E18E0 / 2) & $00FF)
                dc.w $9600 ! (((grp_E18E0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_E18E0 / 2) >> 16)
                dc.w 1
