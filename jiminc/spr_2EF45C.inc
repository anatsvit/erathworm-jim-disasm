spr_continue_6:    dc.b   0,  0,$65,$68,$95,$9E,$7E,$83,$7F,$83
                                        ; DATA XREF: ROM:frame_continue_6   o
                dc.w sprite_16_24
                dc.w $7678
                dc.w $9500 ! ((grp_17C440 / 2) & $00FF)
                dc.w $9600 ! (((grp_17C440 / 2) >> 8) & $00FF)
                dc.w $9700 ! ((grp_17C440 / 2) >> 16)
                dc.w 6
