spr_plasma_shot_vertical_7:    dc.b   0,  0,$81,$81,$7F,$7F,$80,$80,$81,$80
                                        ; DATA XREF: ROM:frame_plasma_shot_vertical_7   o
                dc.w sprite_8_8
                dc.w $7F7F
                dc.w $9500 ! ((grp_F8C60 / 2) & $00FF)
                dc.w $9600 ! (((grp_F8C60 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_F8C60 / 2) >> 16)
                dc.w 1
