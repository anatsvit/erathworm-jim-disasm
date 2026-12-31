spr_air_bubble_0:    dc.b   0,  0,$81,$81,$7E,$7E,$7F,$7F,$80,$7F
                                        ; DATA XREF: ROM:frame_air_bubble_0   o
                dc.w sprite_8_8
                dc.w $7F7F
                dc.w $9500 ! ((grp_F8860 / 2) & $00FF)
                dc.w $9600 ! (((grp_F8860 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_F8860 / 2) >> 16)
                dc.w 1
