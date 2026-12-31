spr_ending_crown_flight_1:    dc.b   0,  0,$7F,$7F,$82,$81,$80,$80,$81,$80
                                        ; DATA XREF: ROM:frame_ending_crown_flight_1   o
                dc.w sprite_8_8
                dc.w $7D7D
                dc.w $9500 ! ((grp_F46C0 / 2) & $00FF)
                dc.w $9600 ! (((grp_F46C0 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_F46C0 / 2) >> 16)
                dc.w 1
