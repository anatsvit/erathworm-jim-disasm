spr_chips_4:    dc.b   0,  0,$7B,$85,$8A,$8E,$82,$89,$83,$89
                                        ; DATA XREF: ROM:frame_chips_4   o
                dc.w sprite_24_16
                dc.w $7683
                dc.w $9500 ! ((grp_16DE00 / 2) & $00FF)
                dc.w $9600 ! (((grp_16DE00 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_16DE00 / 2) >> 16)
                dc.w 6
