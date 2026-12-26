spr_ending_crown_flight_3:    dc.b   0,  0,$7C,$81,$80,$84,$7E,$82,$7F,$82
                                        ; DATA XREF: ROM:frame_ending_crown_flight_3   o
                dc.w sprite_16_8
                dc.w $747F
                dc.w $9500 ! ((grp_DCA40 / 2) & $00FF)
                dc.w $9600 ! (((grp_DCA40 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_DCA40 / 2) >> 16)
                dc.w 2
