spr_air_bubble_7:    dc.b   0,  0,$7C,$7B,$82,$81,$7F,$7E,$80,$7E
                                        ; DATA XREF: ROM:frame_air_bubble_7   o
                dc.w sprite_16_16
                dc.w $7579
                dc.w $9500 ! ((grp_95C80 / 2) & $00FF)
                dc.w $9600 ! (((grp_95C80 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_95C80 / 2) >> 16)
                dc.w 4
